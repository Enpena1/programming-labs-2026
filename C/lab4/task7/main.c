#include "functions.h"

/** Демонстрирует решение задачи «Числа Фибоначчи». */
int main(void) {
    unsigned n = 40;
    Entry *cache = calloc(n+1, sizeof *cache);
    if (!cache) return 1;
    printf("F(%u) = %llu\n", n, fib(n, cache));
    free(cache);
    return 0;
}
