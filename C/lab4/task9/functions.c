#include "functions.h"

/** Записывает поля без возможных промежутков выравнивания структуры. */
int pack(FILE *fp, const Record *a, uint32_t n) {
    if (fwrite(&n, sizeof n, 1, fp) != 1) return 0;
    for (uint32_t i = 0; i < n; ++i)
        if (fwrite(&a[i].id, sizeof a[i].id, 1, fp) != 1 ||
            fwrite(a[i].name, sizeof a[i].name, 1, fp) != 1) return 0;
    return 1;
}
/** Проверяет размер и читает массив, отбрасывая неполные записи. */
Record *unpack(FILE *fp, uint32_t *n) {
    if (fread(n, sizeof *n, 1, fp) != 1 || *n > 100000) return NULL;
    Record *a = calloc(*n, sizeof *a);
    if (!a) return NULL;
    for (uint32_t i = 0; i < *n; ++i) {
        if (fread(&a[i].id, sizeof a[i].id, 1, fp) != 1 ||
            fread(a[i].name, sizeof a[i].name, 1, fp) != 1) {
            free(a);
            return NULL;
        }
        a[i].name[sizeof a[i].name - 1] = 0;
    }
    return a;
}
