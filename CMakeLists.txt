cmake_minimum_required(VERSION 3.15)
project(mlops_hw1)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find pybind11
find_package(pybind11 REQUIRED)

# Add the library
add_library(gauss_jordan_lib src/gauss_jordan.cpp)
set_target_properties(gauss_jordan_lib PROPERTIES POSITION_INDEPENDENT_CODE ON)
target_include_directories(gauss_jordan_lib PUBLIC include)

# Create the Python module
pybind11_add_module(mlops_hw1 src/bindings.cpp)
target_link_libraries(mlops_hw1 PRIVATE gauss_jordan_lib)

# Install the module
install(TARGETS mlops_hw1 DESTINATION .)
