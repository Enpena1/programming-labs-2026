CC = gcc
CFLAGS = -Wall -Wextra -std=c17 $(shell pkg-config --cflags libcurl)
LDLIBS = $(shell pkg-config --libs libcurl) -lm
app: main.c functions.c functions.h
	$(CC) $(CFLAGS) main.c functions.c -o app $(LDLIBS)
