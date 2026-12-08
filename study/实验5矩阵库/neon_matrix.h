#ifndef NEON_MATRIX_H
#define NEON_MATRIX_H
#include <stddef.h>

/* Row-major A (m*k), B (k*n), C (m*n). All dimensions are positive
 * multiples of 4. The caller provides valid, non-overlapping buffers.
 * Returns 0 on success, -1 for null pointers or invalid dimensions.
 * A successful call overwrites C.
 */
int neon_matmul(float *c, const float *a, const float *b,
                size_t m, size_t n, size_t k);
#endif
