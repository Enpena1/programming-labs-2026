#include <stdio.h>

int main(void) {
    struct Reading {
        unsigned short offset : 7;
        unsigned short humidity : 7;
    };
    int t, h;
    if (scanf("%d%d", &t, &h) != 2 || t < -50 || t > 50 || h < 0 || h > 100)
        return 1;
    struct Reading data = {t + 50, h};
    printf("%d C, %d%%, %zu bytes\n", data.offset - 50, data.humidity, sizeof data);
    return 0;
}
