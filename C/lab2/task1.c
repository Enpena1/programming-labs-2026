#include <stdio.h>

typedef struct { int (*apply)(int); } Operation;
int square(int x) { return x * x; }

int main(void) {
    Operation op = {square};
    printf("%d\n", op.apply(7));
    return 0;
}
