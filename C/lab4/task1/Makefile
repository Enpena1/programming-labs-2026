CC = gcc
CFLAGS = -Wall -Wextra -std=c17 $(shell pkg-config --cflags gsl)
LDLIBS = $(shell pkg-config --libs gsl) -lm
app: main.c functions.c functions.h
	$(CC) $(CFLAGS) main.c functions.c -o app $(LDLIBS)
