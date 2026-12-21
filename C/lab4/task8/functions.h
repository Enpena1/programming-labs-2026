#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <gsl/gsl_histogram.h>
typedef struct { unsigned char ch; size_t count; } Frequency;

/** Упорядочивает частоты по убыванию, равные частоты по коду. */
int compare(const void *a, const void *b);
/** Строит гистограмму GSL и возвращает непустые интервалы. */
Frequency *frequencies(const char *s, size_t *n);
#endif
