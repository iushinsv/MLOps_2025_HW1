#include "gauss_jordan.h"
#include <algorithm> // for std::swap
#include <cmath>     // for fabs

std::vector<std::vector<double>> gaussJordanInverse(const std::vector<std::vector<double>>& matrix) {
    size_t n = matrix.size();
    if (n == 0) throw std::invalid_argument("Matrix is empty");

    // Check if square
    for (const auto& row : matrix) {
        if (row.size() != n) throw std::invalid_argument("Matrix is not square");
    }

    // Create augmented matrix [A | I]
    std::vector<std::vector<double>> aug(n, std::vector<double>(2 * n));
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            aug[i][j] = matrix[i][j];
            aug[i][j + n] = (i == j) ? 1.0 : 0.0;
        }
    }

    // Gauss-Jordan elimination
    for (size_t p = 0; p < n; ++p) {
        // Find pivot row
        size_t max_row = p;
        for (size_t i = p + 1; i < n; ++i) {
            if (std::fabs(aug[i][p]) > std::fabs(aug[max_row][p])) {
                max_row = i;
            }
        }

        // Swap rows if necessary
        if (std::fabs(aug[max_row][p]) < 1e-10) {
            throw std::invalid_argument("Matrix is singular or nearly singular");
        }
        std::swap(aug[p], aug[max_row]);

        // Eliminate column
        for (size_t i = 0; i < n; ++i) {
            if (i != p) {
                double factor = aug[i][p] / aug[p][p];
                for (size_t j = 0; j < 2 * n; ++j) {
                    aug[i][j] -= factor * aug[p][j];
                }
            }
        }

        // Normalize pivot row
        double pivot = aug[p][p];
        for (size_t j = 0; j < 2 * n; ++j) {
            aug[p][j] /= pivot;
        }
    }

    // Extract inverse from right half
    std::vector<std::vector<double>> inverse(n, std::vector<double>(n));
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            inverse[i][j] = aug[i][j + n];
        }
    }

    return inverse;
}
