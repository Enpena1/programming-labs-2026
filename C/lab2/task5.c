#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    void *data;
    struct Node *prev, *next;
} Node;
typedef struct { Node *head, *tail; } List;

int append(List *list, void *data) {
    Node *node = malloc(sizeof *node);
    if (!node) return 0;
    *node = (Node){data, list->tail, NULL};
    if (list->tail) list->tail->next = node;
    else list->head = node;
    list->tail = node;
    return 1;
}
void walk(List list, int back, void (*show)(const void *)) {
    Node *p = back ? list.tail : list.head;
    while (p) {
        show(p->data);
        p = back ? p->prev : p->next;
    }
    puts("");
}
void show_int(const void *p) { printf("%d ", *(const int *)p); }
void clear(List *list) {
    while (list->head) {
        Node *old = list->head;
        list->head = old->next;
        free(old);
    }
    list->tail = NULL;
}

int main(void) {
    List list = {0};
    int numbers[] = {3, 5, 8};
    for (int i = 0; i < 3; ++i) {
        if (!append(&list, &numbers[i])) {
            clear(&list);
            return 1;
        }
    }
    walk(list, 0, show_int);
    walk(list, 1, show_int);
    clear(&list);
    return 0;
}
