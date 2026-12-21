#include <stdio.h>

#include <math.h>
typedef struct { const char *name; double x, y, z; } Vector;

double dot(Vector a, Vector b) {
    return a.x*b.x + a.y*b.y + a.z*b.z;
}
Vector cross(Vector a, Vector b) {
    return (Vector){"a x b", a.y*b.z - a.z*b.y,
                    a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x};
}
double length(Vector a) { return sqrt(dot(a, a)); }
void print(Vector a) {
    printf("%s = (%g, %g, %g)\n", a.name, a.x, a.y, a.z);
}

int main(void) {
    Vector a = {"a", 3, 4, 0}, b = {"b", 1, 0, 2};
    print(a);
    print(b);
    print(cross(a, b));
    printf("dot = %g, |a| = %g\n", dot(a, b), length(a));
    return 0;
}
