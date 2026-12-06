#include <BLEDevice.h>
#include <BLEServer.h>
#include <BLEUtils.h>
#include <BLE2902.h>

#include "model.h"

// Increase loopTask stack size from 8 KB to 32 KB for model.h
SET_LOOP_TASK_STACK_SIZE(32 * 1024);
// Nordic UART Service (NUS) UUIDs expected by Cyno Web App
#define SERVICE_UUID           "6e400001-b5a3-f393-e0a9-e50e24dcca9e"
#define CHARACTERISTIC_UUID_TX "6e400003-b5a3-f393-e0a9-e50e24dcca9e"
#define DEVICE_NAME            "Cyno_Glove"

// Pin configuration
const int FLEX_PINS[5] = {32, 35, 34, 39, 36}; // ADC1 pins
const int HALL_PINS[5] = {13, 12, 14, 4, 2};   // Hall sensor pins

// RGB LED pins (Common Cathode with 1k resistors)
const int PIN_R = 25;
const int PIN_G = 26;
const int PIN_B = 27;
const bool SWAP_RED_BLUE = false;

// Same EMA filter coefficients used during data collection
const float FLEX_ALPHA = 0.15f;
const float HALL_ALPHA = 0.25f;

float filteredFlex[5] = {0, 0, 0, 0, 0};
float filteredHall[5] = {0, 0, 0, 0, 0};

// Class order matching model.h (17 classes, without J)
const int NUM_CLASSES = 17;
const char* CLASS_LABELS[NUM_CLASSES] = {
  "1", "2", "A", "B", "C", "D", "E", "F", "G", "H", "I", "K", "L", "M", "N", "O", "P"
};

// Global buffers to avoid loopTask stack overflow
double features[10];
double scores[NUM_CLASSES];

// Stability and BLE notification timing
const int REQUIRED_STABLE_FRAMES = 3;
const double MIN_CONFIDENCE = 0.40;
const unsigned long BLE_NOTIFY_INTERVAL_MS = 120;

int lastPredictedIdx = -1;
int stableCount = 0;
unsigned long lastNotifyTime = 0;

// BLE globals
BLEServer* pServer = nullptr;
BLECharacteristic* pTxCharacteristic = nullptr;
volatile bool deviceConnected = false;
bool oldDeviceConnected = false;

void setRgbColor(uint8_t r, uint8_t g, uint8_t b) {
  if (SWAP_RED_BLUE) {
    uint8_t tmp = r;
    r = b;
    b = tmp;
  }
  analogWrite(PIN_R, r);
  analogWrite(PIN_G, g);
  analogWrite(PIN_B, b);
}

class CynoServerCallbacks : public BLEServerCallbacks {
  void onConnect(BLEServer* server) override {
    deviceConnected = true;
  }

  void onDisconnect(BLEServer* server) override {
    deviceConnected = false;
  }
};

void setupBLE() {
  Serial.println("STEP 3: Starting BLE...");
  BLEDevice::init(DEVICE_NAME);
  BLEDevice::setMTU(128);

  pServer = BLEDevice::createServer();
  pServer->setCallbacks(new CynoServerCallbacks());

  BLEService* pService = pServer->createService(SERVICE_UUID);

  pTxCharacteristic = pService->createCharacteristic(
    CHARACTERISTIC_UUID_TX,
    BLECharacteristic::PROPERTY_NOTIFY
  );
  pTxCharacteristic->addDescriptor(new BLE2902());

  pService->start();

  BLEAdvertising* pAdvertising = BLEDevice::getAdvertising();
  pAdvertising->addServiceUUID(SERVICE_UUID);
  pAdvertising->setScanResponse(true);
  pAdvertising->setMinPreferred(0x06);
  pAdvertising->setMinPreferred(0x12);
  BLEDevice::startAdvertising();

  Serial.println("STEP 4: BLE Advertising started as Cyno_Glove");
}

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("STEP 1: BOOT OK");

  analogReadResolution(12);

  pinMode(PIN_R, OUTPUT);
  pinMode(PIN_G, OUTPUT);
  pinMode(PIN_B, OUTPUT);

  for (int i = 0; i < 5; i++) {
    pinMode(FLEX_PINS[i], INPUT);
    analogSetPinAttenuation(FLEX_PINS[i], ADC_11db);
    filteredFlex[i] = analogRead(FLEX_PINS[i]);

    pinMode(HALL_PINS[i], INPUT);
    filteredHall[i] = analogRead(HALL_PINS[i]);
  }
  Serial.println("STEP 2: Pins Ready");

  setupBLE();
  setRgbColor(0, 255, 0); // Green when disconnected / waiting
}

void loop() {
  // Handle BLE connection state changes and RGB LED
  if (deviceConnected && !oldDeviceConnected) {
    oldDeviceConnected = true;
    setRgbColor(0, 0, 255); // Blue when BLE connected
    Serial.println("BLE Client Connected");
  }

  if (!deviceConnected && oldDeviceConnected) {
    oldDeviceConnected = false;
    setRgbColor(0, 255, 0); // Green when disconnected
    Serial.println("BLE Client Disconnected - Restarting advertising");
    delay(300);
    pServer->startAdvertising();
  }

  // Read and filter 5 Flex sensors and 5 Hall sensors (~33 Hz)
  for (int i = 0; i < 5; i++) {
    int fRaw = analogRead(FLEX_PINS[i]);
    filteredFlex[i] = (FLEX_ALPHA * fRaw) + ((1.0f - FLEX_ALPHA) * filteredFlex[i]);
    features[i] = (double)((int)filteredFlex[i]);

    int hRaw = analogRead(HALL_PINS[i]);
    filteredHall[i] = (HALL_ALPHA * hRaw) + ((1.0f - HALL_ALPHA) * filteredHall[i]);
    features[i + 5] = (double)((int)filteredHall[i]);
  }

  // Run Random Forest inference
  score(features, scores);

  int bestIdx = 0;
  double bestScore = scores[0];
  for (int i = 1; i < NUM_CLASSES; i++) {
    if (scores[i] > bestScore) {
      bestScore = scores[i];
      bestIdx = i;
    }
  }

  // Check short-term stability to avoid noisy single-frame spikes
  if (bestScore >= MIN_CONFIDENCE && bestIdx == lastPredictedIdx) {
    if (stableCount < REQUIRED_STABLE_FRAMES) {
      stableCount++;
    }
  } else {
    lastPredictedIdx = bestIdx;
    stableCount = 1;
  }

  // Stream stable prediction to Cyno Web App at a steady rate
  unsigned long now = millis();
  if (stableCount >= REQUIRED_STABLE_FRAMES && (now - lastNotifyTime >= BLE_NOTIFY_INTERVAL_MS)) {
    lastNotifyTime = now;

    // Format: "Predicted: <LABEL> (conf: <VAL>)\n"
    char payload[40];
    snprintf(payload, sizeof(payload), "Predicted: %s (conf: %.2f)\n", CLASS_LABELS[bestIdx], bestScore);

    Serial.print(payload);

    if (deviceConnected) {
      pTxCharacteristic->setValue((uint8_t*)payload, strlen(payload));
      pTxCharacteristic->notify();
    }
  }

  delay(30); // ~33 Hz sensor sampling
}