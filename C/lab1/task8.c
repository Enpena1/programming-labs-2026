#include <stdio.h>

void copy(char *dst, const char *src) {
    while ((*dst++ = *src++) != '\0') {
        /* Символ уже скопирован в условии цикла. */
    }
}

int main(void) {
    char src[] = "Hello, C!";
    char dst[sizeof src];
    copy(dst, src);
    puts(dst);
    return 0;
}
