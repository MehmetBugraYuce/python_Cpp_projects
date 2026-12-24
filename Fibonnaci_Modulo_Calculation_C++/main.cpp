#include <iostream>
#include <array>
#include <cstdint>

const uint64_t MOD = 1'000'000'007;
using Matrix = std::array<std::array<uint64_t, 2>, 2>;

Matrix multiply(const Matrix& A, const Matrix& B) {
    Matrix C = {{{0, 0}, {0, 0}}};
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                C[i][j] = (C[i][j] + A[i][k] * B[k][j]) % MOD;
            }
        }
    }
    return C;
}

Matrix matPow(Matrix base, uint64_t exp) {
    Matrix result = {{{1, 0}, {0, 1}}};   // identity matrix (like "1" for matrices)
    while (exp > 0) {
        if (exp & 1) {                    // current bit is 1
            result = multiply(result, base);
        }
        base = multiply(base, base);      // square the base
        exp >>= 1;                        // move to the next bit
    }
    return result;
}

uint64_t fib(uint64_t n) {
    Matrix M = {{{1, 1}, {1, 0}}};
    return matPow(M, n)[0][1];            // top-right entry is F(n)
}

int main() {
    std::cout << fib(10) << '\n';                   // 55
    std::cout << fib(10'000'080'000'000ULL) << '\n'; // F(10^12) mod 10^9+7
}
