#include "functions.h"

/** Демонстрирует решение задачи «Метод Гаусса». */
int main(void) {
    size_t n = 2;
    double (*a)[n] = malloc(n * sizeof *a);
    if (!a) return 1;
    a[0][0] = 0; a[0][1] = 2;
    a[1][0] = 3; a[1][1] = 1;
    double b[] = {4, 5};
    double *x = solve(n, a, b);
    free(a);
    if (!x) return 1;
    printf("x = %g, y = %g\n", x[0], x[1]);
    free(x);
    return 0;
}
