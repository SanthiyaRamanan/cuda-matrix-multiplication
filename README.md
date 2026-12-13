# CUDA Matrix Multiplication

A step-by-step project to learn GPU programming by comparing matrix multiplication on CPU and GPU.

## Progress
- [x] GPU setup on Google Colab (Tesla T4)
- [x] First CUDA kernel
- [x] CPU matrix multiplication
- [ ] GPU matrix multiplication (code written, run pending)
- [ ] Execution time comparison
- [ ] Memory access optimisation
- [ ] Results and graphs

## How to run (GPU needed for .cu files)
    g++ -O2 cpu.cpp -o cpu && ./cpu
    nvcc hello.cu -o hello && ./hello
    nvcc -O2 gpu.cu -o gpu && ./gpu

## Results so far
CPU (1024 x 1024, g++ -O2, Google Colab): 4988.15 ms
