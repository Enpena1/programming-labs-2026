#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
typedef enum { GRADIENT, NOISE } Mode;

/** Формирует последовательность троек RGB в порядке строк. */
unsigned char *generate(size_t w, size_t h, Mode mode);
#endif
