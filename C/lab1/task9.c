#include <stdio.h>

size_t spaces(const char *s) {
    size_t count = 0;
    while (*s) {
        if (*s == ' ') ++count;
        ++s;
    }
    return count;
}

int main(void) {
    printf("%zu\n", spaces("one  two three"));
    return 0;
}
