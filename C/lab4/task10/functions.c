#include "functions.h"

/** Формирует последовательность троек RGB в порядке строк. */
unsigned char *generate(size_t w, size_t h, Mode mode) {
    if (!w || !h || w > 10000 || h > 10000) return NULL;
    unsigned char *pixels = malloc(3*w*h);
    if (!pixels) return NULL;
    for (size_t y = 0; y < h; ++y) {
        for (size_t x = 0; x < w; ++x) {
            unsigned char *p = pixels + 3*(y*w+x);
            if (mode == NOISE) {
                for (int k = 0; k < 3; ++k) p[k] = rand()%256;
            } else {
                p[0] = w == 1 ? 0 : 255*x/(w-1);
                p[1] = h == 1 ? 0 : 255*y/(h-1);
                p[2] = 128;
            }
        }
    }
    return pixels;
}
