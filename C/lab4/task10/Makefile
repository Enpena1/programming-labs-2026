CC = gcc
CFLAGS = -Wall -Wextra -std=c17 
LDLIBS =  -lm
app: main.c functions.c functions.h
	$(CC) $(CFLAGS) main.c functions.c -o app $(LDLIBS)
