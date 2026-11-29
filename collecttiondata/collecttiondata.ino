// Flex Sensors සම්බන්ධ කර ඇති ADC1 Pins
const int thumbPin = 32;
const int indexPin = 33;
const int middlePin = 34;
const int ringPin = 35;
const int pinkyPin = 36;

// EMA Filter එක සඳහා අවශ්‍ය විචල්‍යයන්
float alpha = 0.3; // Smoothing factor එක (අවශ්‍ය නම් 0.1 ත් 1.0 ත් අතර වෙනස් කරලා බලන්න)
float f_thumb = 0, f_index = 0, f_middle = 0, f_ring = 0, f_pinky = 0;

void setup() {
  Serial.begin(115200); // Baud rate එක 115200
  
  // ආරම්භක අගයන් කියවා ගැනීම
  f_thumb = analogRead(thumbPin);
  f_index = analogRead(indexPin);
  f_middle = analogRead(middlePin);
  f_ring = analogRead(ringPin);
  f_pinky = analogRead(pinkyPin);
}

void loop() {
  // සෙන්සර් වලින් එන සාමාන්‍ය (Raw) දත්ත කියවීම
  int r_thumb = analogRead(thumbPin);
  int r_index = analogRead(indexPin);
  int r_middle = analogRead(middlePin);
  int r_ring = analogRead(ringPin);
  int r_pinky = analogRead(pinkyPin);

  // EMA Filter එක යෙදීම (Noise අඩු කිරීමට)
  f_thumb = (alpha * r_thumb) + ((1 - alpha) * f_thumb);
  f_index = (alpha * r_index) + ((1 - alpha) * f_index);
  f_middle = (alpha * r_middle) + ((1 - alpha) * f_middle);
  f_ring = (alpha * r_ring) + ((1 - alpha) * f_ring);
  f_pinky = (alpha * r_pinky) + ((1 - alpha) * f_pinky);

  // Python වලින් ලේසියෙන් අල්ලගන්න පුළුවන් වෙන්න CSV විදිහට Print කිරීම
  // රටාව: මහපටැඟිල්ල,දබරැඟිල්ල,මැදඟිල්ල,වෙදඟිල්ල,සුලැඟිල්ල
  Serial.print(f_thumb); Serial.print(",");
  Serial.print(f_index); Serial.print(",");
  Serial.print(f_middle); Serial.print(",");
  Serial.print(f_ring); Serial.print(",");
  Serial.print(f_pinky); 
  Serial.println();

  delay(50); // තත්පරයකට readings 20ක් ලබා ගැනීම (50ms delay)
}