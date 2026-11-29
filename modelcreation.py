import pandas as pd
from sklearn.ensemble import RandomForestClassifier
import m2cgen as m2c

# 1. Dataset එක Load කිරීම
column_names = ['Gesture', 'Thumb', 'Index', 'Middle', 'Ring', 'Pinky']
df = pd.read_csv('smart_glove_dataset.csv', names=column_names)

X = df[['Thumb', 'Index', 'Middle', 'Ring', 'Pinky']]
y = df['Gesture']

# 2. ESP32 එකට ගැළපෙන කුඩා Model එකක් සෑදීම
print("Training lightweight model for ESP32...")
clf = RandomForestClassifier(
    n_estimators=25,       # 150 වෙනුවට 25ක් දැමීමෙන් කෝඩ් එක ගොඩක් කුඩා වේ
    max_depth=10,          # අසීමිත ගැඹුර වෙනුවට 10ක් දැමීම
    min_samples_split=2,
    random_state=42
)

# 3. Model එක Train කිරීම
clf.fit(X, y)
print("Model trained successfully!")

# 4. Train කරපු Model එක m2cgen හරහා C (C++) කෝඩ් එකක් බවට හැරවීම
print("Converting model to C code. Please wait...")
cpp_code = m2c.export_to_c(clf)

# 5. කෝඩ් එක model.h ෆයිල් එකක් ලෙස සේව් කිරීම
with open('model.h', 'w') as f:
    f.write(cpp_code)

print("\n[SUCCESS] Saved as 'model.h'!")
print("ඔබට දැන් මෙම model.h ගොනුව Arduino IDE එක වෙත ලබාදිය හැක.")