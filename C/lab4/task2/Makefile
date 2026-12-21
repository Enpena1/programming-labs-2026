CC = gcc
CFLAGS = -Wall -Wextra -std=c17 $(shell pkg-config --cflags libcjson)
LDLIBS = $(shell pkg-config --libs libcjson) -lm
app: main.c functions.c functions.h
	$(CC) $(CFLAGS) main.c functions.c -o app $(LDLIBS)
