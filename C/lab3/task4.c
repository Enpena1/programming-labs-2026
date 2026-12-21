#include <stdio.h>
#include <stdlib.h>

typedef struct {
    enum { INTEGER, REAL, TEXT } kind;
    union { int n; double x; const char *s; } data;
} Item;

void print(const Item *a, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        switch (a[i].kind) {
            case INTEGER: printf("%d\n", a[i].data.n); break;
            case REAL: printf("%g\n", a[i].data.x); break;
            case TEXT: puts(a[i].data.s); break;
        }
    }
}

int main(void) {
    Item *a = malloc(3 * sizeof *a);
    if (!a) return 1;
    a[0] = (Item){INTEGER, {.n = 7}};
    a[1] = (Item){REAL, {.x = 2.5}};
    a[2] = (Item){TEXT, {.s = "Hello"}};
    print(a, 3);
    free(a);
    return 0;
}
