#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <gsl/gsl_blas.h>
#include <math.h>
typedef enum { SUM, PRODUCT, TRANSPOSE } Operation;

/** Выделяет квадратную матрицу и вычисляет выбранную операцию. */
double *calculate(size_t n, double a[n][n], double b[n][n], Operation op);
#endif
