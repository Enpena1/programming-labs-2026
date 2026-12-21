#include <stdio.h>

int *maximum(int *a, size_t n) {
    if (!n) return NULL;
    int *best = a;
    for (size_t i = 1; i < n; ++i)
        if (*(a + i) > *best) best = a + i;
    return best;
}

int main(void) {
    int a[] = {-4, 7, 2, 7};
    int *p = maximum(a, 4);
    printf("max = %d, index = %td\n", *p, p - a);
    return 0;
}
