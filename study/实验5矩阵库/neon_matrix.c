#include "neon_matrix.h"

extern void matmul4x4_acc(float *c, const float *a, const float *b,
                         size_t lda, size_t ldb, size_t ldc);

int neon_matmul(float *c, const float *a, const float *b,
                size_t m, size_t n, size_t k)
{
    const size_t max_elements = (size_t)-1 / sizeof(float);
    if (!c || !a || !b || !m || !n || !k || ((m | n | k) & 3))
        return -1;
    if (m > max_elements / k || k > max_elements / n ||
        m > max_elements / n)
        return -1;

    for (size_t i = 0; i < m * n; ++i)
        c[i] = 0.0f;
    for (size_t i = 0; i < m; i += 4)
        for (size_t j = 0; j < n; j += 4)
            for (size_t p = 0; p < k; p += 4)
                matmul4x4_acc(c + i*n + j, a + i*k + p, b + p*n + j,
                             k, n, n);
    return 0;
}
