#include "neon_matrix.h"

#ifdef LAB5_FREESTANDING
extern int puts(const char *text);
#else
#include <stdio.h>
#endif

static float a[12*16], b[16*16], buffer[12*16 + 2];

static int compare(size_t m, size_t n, size_t k, int zero_a)
{
    for (size_t i = 0; i < m*k; ++i)
        a[i] = zero_a ? 0.0f : (float)((int)(i % 7) - 3);
    for (size_t i = 0; i < k*n; ++i)
        b[i] = (float)((int)(i % 11) - 5);

    float *c = buffer + 1;
    buffer[0] = buffer[m*n+1] = 101.0f;
    for (size_t i = 0; i < m*n; ++i) c[i] = 37.0f;
    for (int run = 0; run < 2; ++run) {
        if (neon_matmul(c, a, b, m, n, k)) return 0;
        for (size_t i = 0; i < m; ++i) {
            for (size_t j = 0; j < n; ++j) {
                float sum = 0.0f;
                for (size_t p = 0; p < k; ++p)
                    sum += a[i*k+p] * b[p*n+j];
                if (sum != c[i*n+j]) return 0;
            }
        }
    }
    return buffer[0] == 101.0f && buffer[m*n+1] == 101.0f;
}

static int invalid_inputs(void)
{
    buffer[1] = 37.0f;
    return neon_matmul(buffer + 1, a, b, 5, 4, 4) == -1 &&
           neon_matmul(buffer + 1, a, b, 4, 4, 0) == -1 &&
           neon_matmul(buffer + 1, 0, b, 4, 4, 4) == -1 &&
           neon_matmul(buffer + 1, a, b, ((size_t)-1) & ~(size_t)3, 4, 4) == -1 &&
           buffer[1] == 37.0f;
}

static int check(int ok, const char *pass, const char *fail)
{
    puts(ok ? pass : fail);
    return ok;
}

int main(void)
{
    int ok = 1;
    ok &= check(compare(4, 4, 4, 0),
                "PASS 4x4 * 4x4 (16 values)", "FAIL 4x4");
    ok &= check(compare(8, 16, 12, 0),
                "PASS 8x12 * 12x16 (128 values)", "FAIL rectangular");
    ok &= check(compare(12, 8, 16, 0),
                "PASS 12x16 * 16x8 (96 values)", "FAIL uneven strides");
    ok &= check(compare(8, 8, 8, 1),
                "PASS zero matrix (64 values)", "FAIL zero matrix");
    ok &= check(invalid_inputs(),
                "PASS invalid size, zero, null and overflow", "FAIL invalid inputs");
    puts(ok ? "PASS all checks" : "FAIL verification");
    return ok ? 0 : 1;
}
