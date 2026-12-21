#include "functions.h"

/** Добавляет блок libcurl, сохраняя нулевой символ после данных. */
size_t append(char *ptr, size_t size, size_t count, void *ctx) {
    Buffer *buf = ctx;
    if (size && count > SIZE_MAX/size) return 0;
    size_t n = size*count;
    if (n > SIZE_MAX - buf->len - 1) return 0;
    char *data = realloc(buf->data, buf->len+n+1);
    if (!data) return 0;
    buf->data = data;
    memcpy(data+buf->len, ptr, n);
    buf->len += n;
    data[buf->len] = 0;
    return n;
}
/** Загружает страницу. Оба буфера освобождает вызывающая сторона. */
Response fetch(const char *url) {
    Response r = {.status = CURLE_FAILED_INIT};
    CURL *curl = curl_easy_init();
    if (!curl) return r;
    curl_easy_setopt(curl, CURLOPT_URL, url);
    curl_easy_setopt(curl, CURLOPT_TIMEOUT, 15L);
    curl_easy_setopt(curl, CURLOPT_FAILONERROR, 1L);
    curl_easy_setopt(curl, CURLOPT_HEADERFUNCTION, append);
    curl_easy_setopt(curl, CURLOPT_HEADERDATA, &r.headers);
    curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, append);
    curl_easy_setopt(curl, CURLOPT_WRITEDATA, &r.body);
    r.status = curl_easy_perform(curl);
    curl_easy_cleanup(curl);
    return r;
}
