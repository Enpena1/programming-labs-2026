#include "functions.h"

/** Использует массив из n+1 обнулённых записей для запоминания результата. */
unsigned long long fib(unsigned n, Entry *cache) {
    if (!cache[n].ready) {
        cache[n].value = n < 2 ? n : fib(n-1, cache) + fib(n-2, cache);
        cache[n].ready = 1;
    }
    return cache[n].value;
}
