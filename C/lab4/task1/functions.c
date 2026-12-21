#include "functions.h"

/** Выделяет квадратную матрицу и вычисляет выбранную операцию. */
double *calculate(size_t n, double a[n][n], double b[n][n], Operation op) {
    double (*out)[n] = calloc(n, sizeof *out);
    if (!out) return NULL;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            if (op == SUM) out[i][j] = a[i][j] + b[i][j];
            else if (op == TRANSPOSE) out[i][j] = a[j][i];
            else for (size_t k = 0; k < n; ++k)
                out[i][j] += a[i][k] * b[k][j];
        }
    }
    return (double *)out;
}
