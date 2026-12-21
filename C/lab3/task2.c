#include <stdio.h>

int main(void) {
    union Bytes {
        unsigned long number;
        char bytes[sizeof(unsigned long)];
    } value = {.number = 0x1234ABCDUL};
    const char *p = value.bytes;
    for (size_t i = 0; i < sizeof value.number; ++i)
        printf("byte %zu = %02X\n", i, (unsigned)(unsigned char)*(p + i));
    return 0;
}
