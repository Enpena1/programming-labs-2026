#include <stdio.h>

#include <math.h>
typedef struct { double re, im; } Complex;

Complex exponential(Complex z, int n) {
    Complex term = {1, 0}, sum = term;
    for (int k = 1; k <= n; ++k) {
        term = (Complex){(term.re*z.re - term.im*z.im)/k,
                         (term.re*z.im + term.im*z.re)/k};
        sum.re += term.re;
        sum.im += term.im;
    }
    return sum;
}

int main(void) {
    Complex result = exponential((Complex){0, 1}, 20);
    printf("%.9f %+.9fi\n", result.re, result.im);
    if (hypot(result.re - cos(1), result.im - sin(1)) > 1e-12) return 1;
    return 0;
}
