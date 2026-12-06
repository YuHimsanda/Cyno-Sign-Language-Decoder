import serial
import csv
import os
import time

# Configuration
COM_PORT = "COM4"  # Change this to your ESP32 COM port
BAUD_RATE = 115200
CSV_FILE = "sign_glove_dataset.csv"
DEFAULT_SAMPLES = 200

HEADER = ["F1", "F2", "F3", "F4", "F5", "H1", "H2", "H3", "H4", "H5", "LABEL"]


def init_csv(filename):
    # Create CSV file with header if it does not exist
    if not os.path.exists(filename):
        with open(filename, mode="w", newline="") as f:
            writer = csv.writer(f)
            writer.writerow(HEADER)
        print(f"Created new dataset file: {filename}")
    else:
        print(f"Appending to existing dataset file: {filename}")


def main():
    init_csv(CSV_FILE)

    try:
        ser = serial.Serial(COM_PORT, BAUD_RATE, timeout=1)
        time.sleep(2)  # Wait for ESP32 serial connection to stabilize
        print(f"Connected to {COM_PORT} at {BAUD_RATE} baud.")
    except serial.SerialException as e:
        print(f"Error opening {COM_PORT}: {e}")
        print("Make sure Arduino IDE Serial Monitor is closed.")
        return

    try:
        while True:
            label = input("\nEnter gesture label (e.g., A, B, IDLE) or 'q' to quit: ").strip()
            if label.lower() == "q":
                break
            if not label:
                continue

            samples_input = input(f"Number of samples to record (default {DEFAULT_SAMPLES}): ").strip()
            target_samples = int(samples_input) if samples_input.isdigit() else DEFAULT_SAMPLES

            input(f"Hold gesture '{label}' and press Enter to start recording...")

            # Clear old buffered serial data before recording
            ser.reset_input_buffer()

            recorded = 0
            with open(CSV_FILE, mode="a", newline="") as f:
                writer = csv.writer(f)
                print(f"Recording {target_samples} samples for '{label}'...")

                while recorded < target_samples:
                    raw_line = ser.readline().decode("utf-8", errors="ignore").strip()
                    if not raw_line:
                        continue

                    parts = raw_line.split(",")
                    if len(parts) == 10:
                        try:
                            # Validate that all 10 values are integers
                            values = [int(x) for x in parts]
                            writer.writerow(values + [label])
                            recorded += 1

                            if recorded % 50 == 0 or recorded == target_samples:
                                print(f"Progress: {recorded}/{target_samples}")
                        except ValueError:
                            continue

            print(f"Finished recording '{label}'.")

    except KeyboardInterrupt:
        print("\nRecording stopped by user.")
    finally:
        ser.close()
        print("Serial port closed.")


if __name__ == "__main__":
    main()