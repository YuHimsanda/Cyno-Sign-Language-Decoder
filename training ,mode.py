import pandas as pd
from sklearn.model_selection import train_test_split, GridSearchCV
from sklearn.ensemble import RandomForestClassifier
from sklearn.metrics import accuracy_score, classification_report
import m2cgen as m2c

# 1. Read the dataset
csv_file = 'smart_glove_dataset.csv'
col_names = ['Label', 'Flex1', 'Flex2', 'Flex3', 'Flex4', 'Flex5']
df = pd.read_csv(csv_file, names=col_names)

# Separate features (X) and labels (y)
X = df.drop('Label', axis=1)
y = df['Label']

# Split data into training (80%) and testing (20%) sets
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.2, random_state=42, stratify=y)

print("Training Data size:", len(X_train))
print("Testing Data size:", len(X_test))

# 2. Parameter grid for GridSearchCV
# Keeping trees small for ESP32 memory constraints
param_grid = {
    'n_estimators': [5, 10, 15, 20, 30],      
    'max_depth': [None, 5, 10, 15],           
    'min_samples_split': [2, 4],
    'min_samples_leaf': [1, 2]
}

print("\nSearching for the best parameters... Please wait...")

# 3. Perform Grid Search to find the best model
rf_model = RandomForestClassifier(random_state=42)
grid_search = GridSearchCV(estimator=rf_model, param_grid=param_grid, cv=5, n_jobs=-1, verbose=1)
grid_search.fit(X_train, y_train)

# Get and print the best parameters
best_params = grid_search.best_params_
print("\n--- Best Parameters Found ---")
print(best_params)

# 4. Evaluate the best model on the testing data
best_rf = grid_search.best_estimator_
y_pred = best_rf.predict(X_test)

accuracy = accuracy_score(y_test, y_pred) * 100
print(f"\nModel Accuracy: {accuracy:.2f}%\n")

# Display the classification report
print("--- Classification Report ---")
print(classification_report(y_test, y_pred))

# 5. Generate C++ code for ESP32 using m2cgen
print("\nGenerating C++ code for ESP32...")
cpp_code = m2c.export_to_c(best_rf)

# Save the generated C++ code to a header file
with open("model.h", "w") as file:
    file.write(cpp_code)

print("Success! AI Model is saved as 'model.h'.")