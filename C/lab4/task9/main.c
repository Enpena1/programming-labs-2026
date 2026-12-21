#include "functions.h"

/** Демонстрирует решение задачи «Двоичная упаковка». */
int main(void) {
    Record data[] = {{1, "Anna"}, {2, "Ivan"}};
    FILE *fp = tmpfile();
    if (!fp || !pack(fp, data, 2)) return 1;
    rewind(fp);
    uint32_t n;
    Record *a = unpack(fp, &n);
    fclose(fp);
    if (!a) return 1;
    for (uint32_t i = 0; i < n; ++i) printf("%u %s\n", (unsigned)a[i].id, a[i].name);
    free(a);
    return 0;
}
