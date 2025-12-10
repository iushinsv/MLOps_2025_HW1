FROM python:3.10-slim

# Install build dependencies
RUN apt-get update && apt-get install -y \
    build-essential \
    cmake \
    git \
    && rm -rf /var/lib/apt/lists/*

# Install Python build tools
RUN pip install --no-cache-dir build scikit-build-core pybind11 numpy

# Set workdir
WORKDIR /app

# Copy source code
COPY . .

# Remove any existing dist to ensure fresh build
RUN rm -rf dist

# Build the package
RUN python -m build

# Install the built wheel
RUN pip install dist/*.whl

# Verify installation (optional, for testing)
RUN python -c "import mlops_hw1; print('Package installed successfully')"
