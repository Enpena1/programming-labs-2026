#include <stdio.h>

void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
int ascending(int a, int b) { return a > b; }
int descending(int a, int b) { return a < b; }

void sort(int *a, size_t n, int (*compare)(int, int)) {
    for (; n > 1; --n)
        for (size_t j = 1; j < n; ++j)
            if (compare(a[j - 1], a[j])) swap(a + j - 1, a + j);
}
void print(const int *a, int n) {
    for (int i = 0; i < n; ++i) printf("%d ", a[i]);
    puts("");
}

int main(void) {
    int a[] = {12, 4, 56, 23, 8, 91};
    sort(a, 6, ascending);
    print(a, 6);
    sort(a, 6, descending);
    print(a, 6);
    return 0;
}
