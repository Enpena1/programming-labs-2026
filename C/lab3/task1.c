#include <stdio.h>

int main(void) {
    union Value { int n; double x; } value;
    union Value *p = &value;
    p->n = 42;
    printf("%d\n", p->n);
    p->x = 3.5;
    printf("%.1f\n", p->x);
    return 0;
}
