#include "functions.h"

/** Решает Ax=b на месте. Для вырожденной системы возвращает NULL. */
double *solve(size_t n, double a[n][n], double b[n]) {
    double *x = calloc(n, sizeof *x);
    if (!x) return NULL;
    for (size_t k = 0; k < n; ++k) {
        size_t p = k;
        for (size_t i = k+1; i < n; ++i)
            if (fabs(a[i][k]) > fabs(a[p][k])) p = i;
        if (fabs(a[p][k]) < 1e-12) {
            free(x);
            return NULL;
        }
        for (size_t j = k; j < n; ++j) {
            double tmp = a[p][j];
            a[p][j] = a[k][j];
            a[k][j] = tmp;
        }
        double tmp = b[p];
        b[p] = b[k];
        b[k] = tmp;
        for (size_t i = k+1; i < n; ++i) {
            double factor = a[i][k] / a[k][k];
            for (size_t j = k; j < n; ++j) a[i][j] -= factor*a[k][j];
            b[i] -= factor*b[k];
        }
    }
    for (size_t i = n; i-- > 0;) {
        double sum = b[i];
        for (size_t j = i+1; j < n; ++j) sum -= a[i][j]*x[j];
        x[i] = sum/a[i][i];
    }
    return x;
}
