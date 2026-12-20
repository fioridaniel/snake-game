# Nome do executável
TARGET = snakegame

# Diretórios
SRC_DIR = src
INC_DIR = include
BUILD_DIR = build

# Arquivos fonte e objetos
SRC = $(wildcard $(SRC_DIR)/*.c)
OBJ = $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRC))
DEP = $(OBJ:.o=.d)

# Flags do compilador e do linker
CFLAGS = -Wall -I$(INC_DIR)
LDLIBS = -lncurses

# Regra padrão
all: $(TARGET)

# Linkar o executável a partir dos objetos em build/
$(TARGET): $(OBJ)
	gcc -o $@ $(OBJ) $(LDLIBS)

# Compilar cada src/*.c em build/*.o
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(BUILD_DIR)
	gcc $(CFLAGS) -c $< -o $@ -MMD -MP

# Limpar tudo
clean:
	rm -rf $(TARGET) $(BUILD_DIR)

.PHONY: all clean

# Incluir dependências automaticamente
-include $(DEP)
