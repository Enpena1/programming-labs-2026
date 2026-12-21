#include "functions.h"

/** Демонстрирует решение задачи «Матрицы». */
int main(void) {
    size_t n = 2;
    double a[n][n], (*b)[n] = malloc(n * sizeof *b);
    if (!b) return 1;
    for (size_t i = 0; i < n; ++i)
        for (size_t j = 0; j < n; ++j) {
            a[i][j] = 1 + i*n + j;
            b[i][j] = 2 + i + j;
        }
    gsl_matrix_view x = gsl_matrix_view_array(&a[0][0], n, n);
    gsl_matrix_view y = gsl_matrix_view_array(&b[0][0], n, n);
    gsl_matrix *ref = gsl_matrix_alloc(n, n);
    for (int op = SUM; op <= TRANSPOSE; ++op) {
        double *out = calculate(n, a, b, op);
        if (!out) return 1;
        if (op == SUM) {
            gsl_matrix_memcpy(ref, &x.matrix);
            gsl_matrix_add(ref, &y.matrix);
        } else if (op == TRANSPOSE) gsl_matrix_transpose_memcpy(ref, &x.matrix);
        else gsl_blas_dgemm(CblasNoTrans, CblasNoTrans, 1, &x.matrix, &y.matrix, 0, ref);
        for (size_t i = 0; i < n*n; ++i) {
            if (fabs(out[i] - gsl_matrix_get(ref, i/n, i%n)) > 1e-9) return 1;
            printf("%g%c", out[i], i%n == n-1 ? '\n' : ' ');
        }
        puts("GSL OK");
        free(out);
    }
    gsl_matrix_free(ref);
    free(b);
    return 0;
}
