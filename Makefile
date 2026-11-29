CC = gcc
CFLAGS = -Wall -Iinclude
# 新增了 List.c 和 FileIO.c
SRC = src/main.c src/StudentInfo.c src/List.c src/FileIO.c
TARGET = app

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)