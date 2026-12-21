#include "functions.h"

/** Демонстрирует решение задачи «Разбор JSON». */
int main(void) {
    Parameters p = parse("{\"key1\":\"value1\",\"key2\":42}");
    if (!p.root) return 1;
    for (size_t i = 0; i < p.count; ++i) {
        char *value = cJSON_PrintUnformatted(p.values[i]);
        if (!value) return 1;
        printf("%s = %s\n", p.keys[i], value);
        cJSON_free(value);
    }
    release(p);
    return 0;
}
