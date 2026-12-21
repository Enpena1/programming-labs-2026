#include <stdio.h>
#include <stdlib.h>

int main(void) {
    enum { rows = 2, cols = 3 };
    int **a = malloc(rows * sizeof *a);
    int (*b)[cols] = malloc(rows * sizeof *b);
    if (!a || !b) {
        free(a);
        free(b);
        return 1;
    }
    int i = 0;
    for (; i < rows; ++i) {
        a[i] = malloc(cols * sizeof **a);
        if (!a[i]) break;
        for (int j = 0; j < cols; ++j)
            a[i][j] = b[i][j] = i * cols + j + 1;
    }
    for (int r = 0; r < i; ++r) {
        for (int j = 0; j < cols; ++j) printf("%d ", a[r][j]);
        printf("| ");
        for (int j = 0; j < cols; ++j) printf("%d ", b[r][j]);
        puts("");
        free(a[r]);
    }
    free(a);
    free(b);
    if (i != rows) return 1;
    return 0;
}
