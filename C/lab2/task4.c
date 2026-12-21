#include <stdio.h>

int main(void) {
    struct Date {
        unsigned day : 5;
        unsigned month : 4;
        unsigned year : 12;
    };
    struct Date date = {29, 2, 2024};
    printf("%02d.%02d.%04d\n", date.day, date.month, date.year);
    return 0;
}
