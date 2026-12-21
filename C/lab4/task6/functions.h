#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef enum { BOOK, PEN } Kind;
typedef struct { char name[32]; int price; Kind kind; } Item;
typedef int (*Compare)(const void *, const void *);

/** Сравнивает цены двух товаров. */
int by_price(const void *a, const void *b);
/** Сравнивает названия лексикографически. */
int by_name(const void *a, const void *b);
/** Сравнивает категории товаров. */
int by_kind(const void *a, const void *b);
/** Сортирует записи по заданному критерию. */
void sort(Item *a, size_t n, Compare cmp);
/** Ищет запись в уже отсортированном массиве. */
Item *search(Item *a, size_t n, Item key, Compare cmp);
#endif
