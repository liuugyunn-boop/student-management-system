CC = gcc
CFLAGS = -Wall -Iinclude
SRC = src/main.c src/StudentInfo.c
TARGET = app

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)