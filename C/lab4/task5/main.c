#include "functions.h"

/** Демонстрирует решение задачи «Получение веб-страницы». */
int main(void) {
    if (curl_global_init(CURL_GLOBAL_DEFAULT)) return 1;
    Response r = fetch("https://example.com/");
    if (r.status) fprintf(stderr, "%s\n", curl_easy_strerror(r.status));
    if (r.headers.data) puts(r.headers.data);
    if (r.body.data) puts(r.body.data);
    free(r.headers.data);
    free(r.body.data);
    curl_global_cleanup();
    if (r.status) return 1;
    return 0;
}
