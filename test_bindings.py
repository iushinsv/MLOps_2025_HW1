import numpy as np
import mlops_hw1
import time

def test_accuracy_and_timing(sizes):
    for n in sizes:
        print(f"\nTesting {n}x{n} matrix:")
        
        # Generate random matrix
        np.random.seed(42)
        mat = np.random.rand(n, n).tolist()
        
        # Time C++ inverse
        start = time.time()
        inv_cpp = mlops_hw1.gauss_jordan_inverse(mat)
        time_cpp = time.time() - start
        
        # Time NumPy inverse
        start = time.time()
        inv_numpy = np.linalg.inv(mat)
        time_numpy = time.time() - start
        
        # Compute difference
        diff = np.array(inv_cpp) - inv_numpy
        max_diff = np.max(np.abs(diff))
        
        print(f"  C++ time: {time_cpp:.4f}s")
        print(f"  NumPy time: {time_numpy:.4f}s")
        print(f"  Max difference: {max_diff:.2e}")
        
        if max_diff > 1e-6:
            print("  WARNING: Large difference detected!")
        else:
            print("  Accuracy: OK")

# Test sizes
sizes = [2, 10, 50, 100, 200, 1000, 5000]
test_accuracy_and_timing(sizes)
