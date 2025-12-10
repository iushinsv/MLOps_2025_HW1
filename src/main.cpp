#include "gauss_jordan.h"
#include <iostream>
#include <iomanip>

int main() {
    // Example: 2x2 matrix
    std::vector<std::vector<double>> mat = {
        {4, 7},
        {2, 6}
    };

    try {
        auto inv = gaussJordanInverse(mat);
        std::cout << "Original matrix:\n";
        for (const auto& row : mat) {
            for (double val : row) {
                std::cout << std::setw(8) << val << " ";
            }
            std::cout << "\n";
        }
        std::cout << "\nInverse matrix:\n";
        for (const auto& row : inv) {
            for (double val : row) {
                std::cout << std::setw(8) << std::fixed << std::setprecision(4) << val << " ";
            }
            std::cout << "\n";
        }
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}
