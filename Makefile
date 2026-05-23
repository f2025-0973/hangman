CC = g++
CFLAGS = -std=c++17 -O2 -Wall
SRCS = hangman.cpp
TARGET = hangman

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS)

clean:
	rm -f $(TARGET) $(TARGET).exe
