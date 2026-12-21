#include <stdio.h>

enum State { STOP, PLAY, PAUSE };
void show(enum State state) {
    switch (state) {
        case STOP: puts("Stopped"); break;
        case PLAY: puts("Playing"); break;
        case PAUSE: puts("Paused"); break;
    }
}

int main(void) {
    enum State state = STOP;
    show(state);
    state = PLAY;
    show(state);
    state = PAUSE;
    show(state);
    state = PLAY;
    show(state);
    state = STOP;
    show(state);
    return 0;
}
