#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <curl/curl.h>
#include <stdint.h>
typedef struct { char *data; size_t len; } Buffer;
typedef struct { Buffer headers, body; CURLcode status; } Response;

/** Добавляет блок libcurl, сохраняя нулевой символ после данных. */
size_t append(char *ptr, size_t size, size_t count, void *ctx);
/** Загружает страницу. Оба буфера освобождает вызывающая сторона. */
Response fetch(const char *url);
#endif
