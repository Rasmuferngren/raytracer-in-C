CC      := gcc
TARGET  := build/raytracer

SRC_DIR := src
INC_DIR := include
BUILD   := build

SRCS := $(wildcard $(SRC_DIR)/*.c)
OBJS := $(patsubst $(SRC_DIR)/%.c,$(BUILD)/%.o,$(SRCS))
DEPS := $(OBJS:.o=.d)

CFLAGS  := -std=c11 -Wall -Wextra -O2 -I$(INC_DIR) $(shell pkg-config --cflags sdl3) -MMD -MP
LDLIBS  := $(shell pkg-config --libs sdl3) -lm

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@ $(LDLIBS)

$(BUILD)/%.o: $(SRC_DIR)/%.c | $(BUILD)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD):
	mkdir -p $(BUILD)

run: all
	./$(TARGET)

debug: CFLAGS := $(filter-out -O2,$(CFLAGS)) -g -O0 -fsanitize=address,undefined
debug: LDLIBS += -fsanitize=address,undefined
debug: clean all

clean:
	rm -rf $(BUILD)/*

-include $(DEPS)

.PHONY: all run debug clean