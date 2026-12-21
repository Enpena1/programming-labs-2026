#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
typedef struct { uint32_t id; char name[24]; } Record;

/** Записывает поля без возможных промежутков выравнивания структуры. */
int pack(FILE *fp, const Record *a, uint32_t n);
/** Проверяет размер и читает массив, отбрасывая неполные записи. */
Record *unpack(FILE *fp, uint32_t *n);
#endif
