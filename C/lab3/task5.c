#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[64];
    int text;
    union { int number; char words[96]; } age;
} Student;

int read_student(Student *p) {
    if (scanf("%63s%d", p->name, &p->text) != 2) return 0;
    if (p->text == 1) return scanf(" %95[^\n]", p->age.words) == 1;
    return p->text == 0 && scanf("%d", &p->age.number) == 1
           && p->age.number >= 0;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 1;
    Student *a = calloc(n, sizeof *a);
    if (!a) return 1;
    for (int i = 0; i < n; ++i) {
        if (!read_student(a + i)) {
            free(a);
            return 1;
        }
    }
    for (int i = 0; i < n; ++i) {
        printf("%s ", a[i].name);
        if (a[i].text) puts(a[i].age.words);
        else printf("%d\n", a[i].age.number);
    }
    free(a);
    return 0;
}
