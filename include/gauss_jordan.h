#ifndef GAUSS_JORDAN_H
#define GAUSS_JORDAN_H

#include <vector>
#include <stdexcept>

// Function to compute the inverse of a square matrix using Gauss-Jordan elimination
// Input: A square matrix as a vector of vectors
// Output: The inverted matrix
// Throws: std::invalid_argument for non-square or singular matrices
std::vector<std::vector<double>> gaussJordanInverse(const std::vector<std::vector<double>>& matrix);

#endif // GAUSS_JORDAN_H
