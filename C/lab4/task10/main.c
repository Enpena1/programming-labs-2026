#include "functions.h"
#define STB_IMAGE_IMPLEMENTATION
#include <stb/stb_image.h>

/** Демонстрирует решение задачи «Изображение PPM». */
int main(void) {
    int w = 256, h = 128;
    unsigned char *pixels = generate(w, h, GRADIENT);
    if (!pixels) return 1;
    FILE *fp = fopen("gradient.ppm", "wb");
    if (!fp) return 1;
    fprintf(fp, "P6\n%d %d\n255\n", w, h);
    size_t size = (size_t)w*h*3;
    size_t written = fwrite(pixels, 1, size, fp);
    if (fclose(fp) || written != size) return 1;
    int width, height, channels;
    unsigned char *check = stbi_load("gradient.ppm", &width, &height, &channels, 3);
    int ok = check && width == w && height == h && !memcmp(check, pixels, size);
    stbi_image_free(check);
    free(pixels);
    if (!ok) return 1;
    printf("PPM %d x %d OK\n", w, h);
    return 0;
}
