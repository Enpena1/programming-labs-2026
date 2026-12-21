#include <stdio.h>

int main(void) {
    enum Day { MON = 1, TUE, WED, THU, FRI, SAT, SUN };
    const char *names[] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    for (int day = MON; day <= SUN; ++day)
        printf("%s = %d\n", names[day - 1], day);
    return 0;
}
