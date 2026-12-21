#include <stdio.h>
#include <stdlib.h>

int main(void) {
    double ***pointer = NULL;
    pointer = malloc(sizeof *pointer);
    if (!pointer) return 1;
    *pointer = malloc(sizeof **pointer);
    if (!*pointer) {
        free(pointer);
        return 1;
    }
    **pointer = malloc(sizeof ***pointer);
    if (!**pointer) {
        free(*pointer);
        free(pointer);
        return 1;
    }
    ***pointer = 2;
    printf("%.1f\n", ***pointer);
    free(**pointer);
    free(*pointer);
    free(pointer);
    return 0;
}
