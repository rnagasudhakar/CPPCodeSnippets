import numpy as np

# Data for each college (name, type, cost, acceptance_rate, enrollment, avg_gpa, avg_sat)
data = {
    "Bryn Mawr": [1255, 0.56, 18847, 70, 84],
    "Cornell": [1280, 0.3, 37137, 85, 83],
    "Pomona": [1320, 0.33, 26668, 79, 80],
    "Wesleyan (CT)": [1290, 0.35, 19948, 73, 91]
}

# College names
colleges = list(data.keys())

# Normalize each feature (column)
normalized_data = np.array([data[college] for college in colleges])
normalized_data = (normalized_data - normalized_data.min(axis=0)) / (normalized_data.max(axis=0) - normalized_data.min(axis=0))

# Calculate pairwise Euclidean distances
distance_matrix = np.zeros((len(colleges), len(colleges)))
for i in range(len(colleges)):
    for j in range(i, len(colleges)):  # Avoid redundant calculations in the upper triangle
        distance_matrix[i, j] = np.linalg.norm(normalized_data[i] - normalized_data[j])
        distance_matrix[j, i] = distance_matrix[i, j]  # Fill the lower triangle for symmetry

# Print the distance matrix with college names as labels
print("Distance Matrix:")
print("{:<15s}".format("") + " ".join(colleges))
for i, college in enumerate(colleges):
    print("{:<15s}".format(college) + " ".join([f"{distance:.4f}" for distance in distance_matrix[i]]))