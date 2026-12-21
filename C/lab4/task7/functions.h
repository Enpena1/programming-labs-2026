#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct { unsigned long long value; int ready; } Entry;

/** Использует массив из n+1 обнулённых записей для запоминания результата. */
unsigned long long fib(unsigned n, Entry *cache);
#endif
