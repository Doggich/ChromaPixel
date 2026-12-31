CC = gcc
CFLAGS = -Wall -Wextra -g
LDFLAGS = -lm

BUILD_DIR = build
TARGET = $(BUILD_DIR)/chromapixel

SRCS = $(wildcard *.c lib/*/*.c)
OBJS = $(patsubst %.c, $(BUILD_DIR)/%.o, $(SRCS))

all: $(TARGET)

$(TARGET): $(OBJS)
	@mkdir -p $(dir $@)
	$(CC) $(OBJS) -o $(TARGET) $(LDFLAGS)

$(BUILD_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

run: all
	./$(TARGET)

clean:
	rm -rf $(BUILD_DIR)/*

.PHONY: all run clean
