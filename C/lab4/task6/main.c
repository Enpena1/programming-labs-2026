#include "functions.h"

/** Демонстрирует решение задачи «Сортировка и поиск». */
int main(void) {
    Item *a = malloc(3 * sizeof *a);
    if (!a) return 1;
    a[0] = (Item){"Atlas", 500, BOOK};
    a[1] = (Item){"Ink", 80, PEN};
    a[2] = (Item){"Algebra", 250, BOOK};
    sort(a, 3, by_price);
    for (int i = 0; i < 3; ++i) printf("%s %d\n", a[i].name, a[i].price);
    Item *p = search(a, 3, (Item){.price = 250}, by_price);
    if (p) printf("found %s\n", p->name);
    free(a);
    return 0;
}
