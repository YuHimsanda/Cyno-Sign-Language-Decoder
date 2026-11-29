import pandas as pd
from sklearn.model_selection import train_test_split, GridSearchCV
from sklearn.metrics import accuracy_score, precision_score, recall_score, f1_score
from sklearn.neighbors import KNeighborsClassifier
from sklearn.svm import SVC
from sklearn.ensemble import RandomForestClassifier

# 1. Dataset එක Load කිරීම
column_names = ['Gesture', 'Thumb', 'Index', 'Middle', 'Ring', 'Pinky']
df = pd.read_csv('smart_glove_dataset.csv', names=column_names)

# X (Features) සහ y (Target) වෙන් කිරීම
X = df[['Thumb', 'Index', 'Middle', 'Ring', 'Pinky']]
y = df['Gesture']

# Training (80%) සහ Testing (20%) ලෙස දත්ත වෙන් කිරීම
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.2, random_state=42)

# 2. Models තුන සකස් කිරීම
models = {
    "KNN (K-Nearest Neighbors)": KNeighborsClassifier(),
    "SVM (Support Vector Machine)": SVC(),
    "Random Forest (Proposed Model)": RandomForestClassifier(random_state=42)
}

print("=== Model Performance Comparison ===\n")

# 3. එක් එක් Model එක Train කර Metrics පරීක්ෂා කිරීම
for name, model in models.items():
    model.fit(X_train, y_train)
    y_pred = model.predict(X_test)
    
    # අකුරු කිහිපයක් ඇති නිසා average='weighted' භාවිතා කරයි
    acc = accuracy_score(y_test, y_pred)
    prec = precision_score(y_test, y_pred, average='weighted', zero_division=0)
    rec = recall_score(y_test, y_pred, average='weighted', zero_division=0)
    f1 = f1_score(y_test, y_pred, average='weighted', zero_division=0)
    
    print(f"--- {name} ---")
    print(f"Accuracy : {acc*100:.2f}%")
    print(f"Precision: {prec*100:.2f}%")
    print(f"Recall   : {rec*100:.2f}%")
    print(f"F1-Score : {f1*100:.2f}%\n")

# ==========================================
# 4. Random Forest සඳහා හොඳම Parameters සෙවීම (Hyperparameter Tuning)
# ==========================================
print("=== Optimizing Random Forest (Finding Best Parameters) ===")
print("Please wait, checking multiple combinations...")

# පරීක්ෂා කළ යුතු Parameters ලැයිස්තුව
param_grid = {
    'n_estimators': [50, 100, 150],       # ගස් (Trees) ගණන
    'max_depth': [None, 10, 20],          # ගසක උපරිම ගැඹුර
    'min_samples_split': [2, 5]           # බෙදීමකට අවශ්‍ය අවම දත්ත ගණන
}

# F1-Score එක උපරිම වන පරිදි හොඳම සංයෝජනය සෙවීම
grid_search = GridSearchCV(estimator=RandomForestClassifier(random_state=42), 
                           param_grid=param_grid, 
                           cv=5, 
                           scoring='f1_weighted', 
                           n_jobs=-1)

grid_search.fit(X_train, y_train)

# ප්‍රතිඵල පෙන්වීම
print("\n[SUCCESS] Best Parameters Found for Random Forest:")
for param, value in grid_search.best_params_.items():
    print(f" - {param}: {value}")

print(f"\nOptimized Random Forest F1-Score (Cross-Validation): {grid_search.best_score_*100:.2f}%")