# MLOps_2025_HW1

## Step-1 [4 балла]: Функция на C++
Выбрал **Алгоритмы на матрицах**: Метод гаусса жордана
реализованы в:
- `src/gauss_jordan.cpp`
- `include/gauss_jordan.h`

## Step-2 [2 балла]: Pybind, cmake
функции, доступные в качестве биндингов:
- `src/bindings.cpp`
команды для компиляции c++ кода:
- `CMakeLists.txt`

## Step-3 [3 балла]: Подготовка пакета
- `pyproject.toml`

## Step-4 [3 балла]: Установка пакета
- `mlops_2025_hw1-0.1.0-cp310-cp310-linux_x86_64.whl`

## Step-5 [1 балл]: Проверка работоспособности
`docker run -it mlops-hw1 python test_bindings.py`:
![alt text](image.png)
