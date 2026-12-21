#include "functions.h"

/** Упорядочивает частоты по убыванию, равные частоты по коду. */
int compare(const void *a, const void *b) {
    const Frequency *x = a, *y = b;
    if (x->count == y->count) return x->ch - y->ch;
    return x->count < y->count ? 1 : -1;
}
/** Строит гистограмму GSL и возвращает непустые интервалы. */
Frequency *frequencies(const char *s, size_t *n) {
    Frequency *out = calloc(256, sizeof *out);
    if (!out) return NULL;
    gsl_histogram *h = gsl_histogram_alloc(256);
    gsl_histogram_set_ranges_uniform(h, 0, 256);
    while (*s) gsl_histogram_increment(h, (unsigned char)*s++);
    *n = 0;
    for (int i = 0; i < 256; ++i) {
        size_t count = (size_t)gsl_histogram_get(h, i);
        if (count) out[(*n)++] = (Frequency){(unsigned char)i, count};
    }
    gsl_histogram_free(h);
    qsort(out, *n, sizeof *out, compare);
    return out;
}
