import serial
import csv
import time
import sys

# --- Configuration ---
SERIAL_PORT = 'COM24'       
BAUD_RATE = 115200
CSV_FILE_NAME = 'smart_glove_dataset.csv'
SAMPLES_PER_GESTURE = 300
ALPHA = 0.3                 

# Set your gesturUe letter here (e.g., 'A', 'B', 'N')
GESTURE_LABEL = 'N' 
# -------------------------------------------

try:
    print(f"Connecting to {SERIAL_PORT}...")
    ser = serial.Serial(SERIAL_PORT, BAUD_RATE, timeout=1)
    
    # Prevent ESP32 from auto-resetting
    ser.setDTR(False)
    ser.setRTS(False)
    
    time.sleep(2)
    print("Connected Successfully!\n")
except Exception as e:
    print(f"Error connecting to {SERIAL_PORT}: {e}")
    print("Please check if the COM port is correct and not open in Arduino IDE.")
    sys.exit()

# Store previous values for the filter
previous_values = None

print(f"Get ready to perform gesture: '{GESTURE_LABEL}'")
print("Collecting data will start in 3 seconds...")
time.sleep(1)
print("2 seconds...")
time.sleep(1)
print("1 second...")
time.sleep(1)

print(f"\n--- Starting data collection for '{GESTURE_LABEL}' ---")
sample_count = 0

# Write data to CSV file
with open(CSV_FILE_NAME, mode='a', newline='') as file:
    writer = csv.writer(file)
    
    while sample_count < SAMPLES_PER_GESTURE:
        if ser.in_waiting > 0:
            # Read data from Serial
            line = ser.readline().decode('utf-8').strip()
            
            if line:
                try:
                    # FIX: Use float() instead of int() to handle decimals from ESP32
                    raw_values = [float(val) for val in line.split(',')]
                    
                    if len(raw_values) == 5:
                        if previous_values is None:
                            previous_values = raw_values
                        
                        filtered_values = []
                        # Apply Low-Pass Filter and convert final result back to integer
                        for i in range(5):
                            filtered_val = int((ALPHA * raw_values[i]) + ((1 - ALPHA) * previous_values[i]))
                            filtered_values.append(filtered_val)
                            
                        previous_values = filtered_values
                        
                        # Add label and write to CSV
                        row_data = [GESTURE_LABEL] + filtered_values
                        writer.writerow(row_data)
                        
                        sample_count += 1
                        print(f"Collected [{sample_count}/{SAMPLES_PER_GESTURE}] : {row_data}")
                        
                except ValueError:
                    # Skip if there is a data error
                    continue

print(f"\nSuccessfully collected {SAMPLES_PER_GESTURE} samples for gesture '{GESTURE_LABEL}'.")
ser.close()