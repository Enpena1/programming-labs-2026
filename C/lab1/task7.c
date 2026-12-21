#include <stdio.h>

const char *find(const char *s, const char *pattern) {
    if (!*pattern) return s;
    for (; *s; ++s) {
        const char *a = s, *b = pattern;
        while (*b && *a == *b) {
            ++a;
            ++b;
        }
        if (!*b) return s;
    }
    return NULL;
}

int main(void) {
    const char *s = "banana";
    const char *p = find(s, "ana");
    if (p) printf("index = %td\n", p - s);
    return 0;
}
