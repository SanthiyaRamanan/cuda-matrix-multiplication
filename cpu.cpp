#include <cstdio>
#include <cstdlib>
#include <vector>
#include <chrono>

int main() {
    int N = 1024;
    std::vector<float> A(N*N), B(N*N), C(N*N);

    for (int i = 0; i < N*N; i++) {
        A[i] = rand() % 10;
        B[i] = rand() % 10;
    }

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            float sum = 0;
            for (int k = 0; k < N; k++) {
                sum += A[i*N + k] * B[k*N + j];
            }
            C[i*N + j] = sum;
        }
    }

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::milli> time = end - start;

    printf("C[0] = %.0f\n", C[0]);
    printf("CPU time: %.2f ms\n", time.count());
    return 0;
}
