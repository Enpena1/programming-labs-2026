#include "functions.h"

/** Сравнивает цены двух товаров. */
int by_price(const void *a, const void *b) {
    const Item *x = a, *y = b;
    return (x->price > y->price) - (x->price < y->price);
}
/** Сравнивает названия лексикографически. */
int by_name(const void *a, const void *b) {
    const Item *x = a, *y = b;
    return strcmp(x->name, y->name);
}
/** Сравнивает категории товаров. */
int by_kind(const void *a, const void *b) {
    const Item *x = a, *y = b;
    return (int)x->kind - (int)y->kind;
}
/** Сортирует записи по заданному критерию. */
void sort(Item *a, size_t n, Compare cmp) {
    qsort(a, n, sizeof *a, cmp);
}
/** Ищет запись в уже отсортированном массиве. */
Item *search(Item *a, size_t n, Item key, Compare cmp) {
    return bsearch(&key, a, n, sizeof *a, cmp);
}
