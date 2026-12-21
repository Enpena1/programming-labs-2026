#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Node {
    int key;
    struct Node *left, *right;
} Node;

/** Сравнивает ключи без вычитания самих значений. */
int compare(const void *a, const void *b);
/** Строит сбалансированное дерево из отсортированного диапазона. */
Node *build(int *a, size_t n);
/** Находит узел по целому ключу. */
Node *find(Node *p, int key);
/** Печатает дерево в прямом, симметричном или обратном порядке. */
void walk(Node *p, int order);
/** Удаляет потомков перед освобождением узла. */
void destroy(Node *p);
#endif
