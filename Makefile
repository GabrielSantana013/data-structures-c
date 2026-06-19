CC = gcc

CFLAGS = -Wall -Wextra -Iinclude

SRC = src/main.c src/stack.c

TARGET = main

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)