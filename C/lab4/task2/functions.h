#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <cjson/cJSON.h>
typedef struct {
    cJSON *root;
    const char **keys;
    cJSON **values;
    size_t count;
} Parameters;

/** Освобождает дерево и массивы ссылок на его поля. */
void release(Parameters p);
/** Разбирает объект JSON, возвращает пустую структуру при ошибке. */
Parameters parse(const char *json);
#endif
