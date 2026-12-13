# CUDA Matrix Multiplication

Comparing 1024 x 1024 matrix multiplication on CPU (C++) and GPU (CUDA).

## Results (Kaggle, same session)
| Version | Time |
|---|---|
| CPU (single thread, g++ -O2) | 3486.91 ms |
| GPU (CUDA, including data transfer) | 17.30 ms |

**Speedup: about 202x** (single run). Both versions gave the same C[0] value.

## How to run (NVIDIA GPU needed for .cu files)
    g++ -O2 cpu.cpp -o cpu && ./cpu
    nvcc -O2 gpu.cu -o gpu && ./gpu

## Next steps
- Test different matrix sizes
- Tiling and shared memory optimisation
