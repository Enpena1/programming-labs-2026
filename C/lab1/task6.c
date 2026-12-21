#include <stdio.h>

void reverse(int *left, size_t n) {
    if (n < 2) return;
    int *right = left + n - 1;
    while (left < right) {
        int tmp = *left;
        *left++ = *right;
        *right-- = tmp;
    }
}

int main(void) {
    int a[] = {1, 2, 3, 4, 5};
    reverse(a, 5);
    for (int i = 0; i < 5; ++i) printf("%d ", a[i]);
    puts("");
    return 0;
}
