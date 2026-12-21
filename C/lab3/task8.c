#include <stdio.h>

int main(void) {
    enum Kind { NUMBER = 1, STRING };
    union Value { double number; char line[128]; } data;
    int choice;
    puts("1 - number, 2 - text");
    if (scanf("%d", &choice) != 1) return 1;
    enum Kind kind = (enum Kind)choice;
    switch (kind) {
        case NUMBER:
            if (scanf("%lf", &data.number) != 1) return 1;
            printf("%g\n", data.number);
            break;
        case STRING:
            if (scanf(" %127[^\n]", data.line) != 1) return 1;
            puts(data.line);
            break;
        default: return 1;
    }
    return 0;
}
