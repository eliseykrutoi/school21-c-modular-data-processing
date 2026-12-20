CC = gcc
CFLAGS = -Wall -Wextra -Werror -I./src/data_libs -I./src/data_module -I./src/yet_another_decision_module
LDFLAGS = -lm

ROOT_DIR = ../..
SRC_DIR = $(ROOT_DIR)/src
BUILD_DIR = $(ROOT_DIR)/build

TARGET = $(BUILD_DIR)/Quest_3

SOURCES = $(SRC_DIR)/main_executable_module/main_executable_module.c \
          $(SRC_DIR)/data_libs/data_io.c \
          $(SRC_DIR)/data_libs/data_stat.c \
          $(SRC_DIR)/data_libs/data_sort.c \
          $(SRC_DIR)/data_module/data_process.c \
          $(SRC_DIR)/yet_another_decision_module/decision.c

all: $(TARGET)

$(TARGET): $(SOURCES)
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET) $(LDFLAGS)

clean:
	rm -rf $(BUILD_DIR)

rebuild: clean all

.PHONY: all clean rebuild