#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

/** Решает Ax=b на месте. Для вырожденной системы возвращает NULL. */
double *solve(size_t n, double a[n][n], double b[n]);
#endif
