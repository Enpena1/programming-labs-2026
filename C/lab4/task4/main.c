#include "functions.h"

/** Демонстрирует решение задачи «Дерево поиска». */
int main(void) {
    int a[] = {7, 4, 1, 6, 3, 2, 5};
    qsort(a, 7, sizeof *a, compare);
    Node *root = build(a, 7);
    for (int i = 0; i < 3; ++i) {
        walk(root, i);
        puts("");
    }
    Node *p = find(root, 5);
    if (p) printf("found %d\n", p->key);
    destroy(root);
    return 0;
}
