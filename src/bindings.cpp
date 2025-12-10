#include <pybind11/pybind11.h>
#include <pybind11/stl.h>  // For automatic conversion of std::vector
#include "gauss_jordan.h"

namespace py = pybind11;

PYBIND11_MODULE(mlops_hw1, m) {
    m.doc() = "MLOps HW1: Gauss-Jordan inverse module";

    m.def("gauss_jordan_inverse", &gaussJordanInverse, 
          "Compute the inverse of a square matrix using Gauss-Jordan elimination",
          py::arg("matrix"));
}
