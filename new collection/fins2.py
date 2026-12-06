import os
import pandas as pd
import m2cgen as m2c
from sklearn.model_selection import train_test_split, GridSearchCV
from sklearn.ensemble import RandomForestClassifier
from sklearn.metrics import accuracy_score, confusion_matrix, classification_report

# Load dataset
CSV_FILE = "sign_glove_dataset.csv"
df = pd.read_csv(CSV_FILE)

print("Samples per class:")
print(df["LABEL"].value_counts())

# Split features and labels
X = df[["F1", "F2", "F3", "F4", "F5", "H1", "H2", "H3", "H4", "H5"]]
y = df["LABEL"]

# Train/test split (80% train, 20% test)
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42, stratify=y
)

# ESP32-friendly hyperparameter grid
param_grid = {
    "n_estimators": [10, 15, 20, 25, 30],
    "max_depth": [6, 8, 10, 12],
    "min_samples_split": [2, 5, 10],
    "min_samples_leaf": [1, 2, 4]
}

rf = RandomForestClassifier(random_state=42)

# Find best parameters using 5-fold cross-validation
print("\nSearching for best Random Forest parameters...")
grid_search = GridSearchCV(
    estimator=rf,
    param_grid=param_grid,
    cv=5,
    scoring="accuracy",
    n_jobs=-1
)
grid_search.fit(X_train, y_train)

best_model = grid_search.best_estimator_

print("\nBest Parameters Found:")
print(grid_search.best_params_)
print(f"Best Cross-Validation Accuracy: {grid_search.best_score_ * 100:.2f}%")

# Evaluate best model on test set
y_pred = best_model.predict(X_test)
print(f"\nTest Accuracy: {accuracy_score(y_test, y_pred) * 100:.2f}%")
print("\nClass order:", list(best_model.classes_))
print("\nConfusion Matrix:")
print(confusion_matrix(y_test, y_pred))
print("\nClassification Report:")
print(classification_report(y_test, y_pred))

# Export best model to C code for ESP32
c_code = m2c.export_to_c(best_model)
with open("model.h", "w") as f:
    f.write(c_code)

file_size_kb = os.path.getsize("model.h") / 1024
print(f"\nExported best model to model.h successfully ({file_size_kb:.2f} KB).")