TARGET = snakegame

SRC_DIR = src
INC_DIR = include
BUILD_DIR = build

SRC = $(wildcard $(SRC_DIR)/*.c)
OBJ = $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRC))
DEP = $(OBJ:.o=.d)

CFLAGS = -Wall -I$(INC_DIR)
LDLIBS = -lncurses

all: $(TARGET)

$(TARGET): $(OBJ)
	gcc -o $@ $(OBJ) $(LDLIBS)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(BUILD_DIR)
	gcc $(CFLAGS) -c $< -o $@ -MMD -MP

clean:
	rm -rf $(TARGET) $(BUILD_DIR)

.PHONY: all clean

-include $(DEP)
