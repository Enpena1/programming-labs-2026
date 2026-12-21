#include "functions.h"

/** Сравнивает ключи без вычитания самих значений. */
int compare(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}
/** Строит сбалансированное дерево из отсортированного диапазона. */
Node *build(int *a, size_t n) {
    if (!n) return NULL;
    size_t m = n/2;
    Node *p = malloc(sizeof *p);
    if (!p) exit(EXIT_FAILURE);
    *p = (Node){a[m], build(a, m), build(a+m+1, n-m-1)};
    return p;
}
/** Находит узел по целому ключу. */
Node *find(Node *p, int key) {
    while (p && p->key != key) p = key < p->key ? p->left : p->right;
    return p;
}
/** Печатает дерево в прямом, симметричном или обратном порядке. */
void walk(Node *p, int order) {
    if (!p) return;
    if (order == 0) printf("%d ", p->key);
    walk(p->left, order);
    if (order == 1) printf("%d ", p->key);
    walk(p->right, order);
    if (order == 2) printf("%d ", p->key);
}
/** Удаляет потомков перед освобождением узла. */
void destroy(Node *p) {
    if (!p) return;
    destroy(p->left);
    destroy(p->right);
    free(p);
}
