#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    double *a = malloc(n * sizeof *a);
    if (!a) return 1;
    for (int i = 0; i < n; ++i) {
        if (scanf("%lf", a + i) != 1) {
            free(a);
            return 1;
        }
    }
    for (int i = 0; i < n; ++i)
        printf("%g%c", *(a + i), i == n - 1 ? '\n' : ' ');
    free(a);
    return 0;
}
