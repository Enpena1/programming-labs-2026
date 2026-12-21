#include "functions.h"

/** Демонстрирует решение задачи «Частоты символов». */
int main(void) {
    size_t n;
    Frequency *a = frequencies("abracadabra", &n);
    if (!a) return 1;
    for (size_t i = 0; i < n; ++i) {
        printf("%c %zu ", a[i].ch, a[i].count);
        for (size_t j = 0; j < a[i].count; ++j) putchar('#');
        puts("");
    }
    free(a);
    return 0;
}
