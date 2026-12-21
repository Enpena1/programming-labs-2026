#include "functions.h"

/** Освобождает дерево и массивы ссылок на его поля. */
void release(Parameters p) {
    free(p.keys);
    free(p.values);
    cJSON_Delete(p.root);
}

/** Разбирает объект JSON, возвращает пустую структуру при ошибке. */
Parameters parse(const char *json) {
    Parameters p = {.root = cJSON_ParseWithOpts(json, NULL, 1)};
    if (!cJSON_IsObject(p.root)) {
        release(p);
        return (Parameters){0};
    }
    p.count = (size_t)cJSON_GetArraySize(p.root);
    p.keys = calloc(p.count, sizeof *p.keys);
    p.values = calloc(p.count, sizeof *p.values);
    if (p.count && (!p.keys || !p.values)) {
        release(p);
        return (Parameters){0};
    }
    size_t i = 0;
    cJSON *item;
    cJSON_ArrayForEach(item, p.root) {
        p.keys[i] = item->string;
        p.values[i++] = item;
    }
    return p;
}
