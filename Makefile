CFLAGS = -Wall -Wextra -Iinclude 
.PHONY: all clean

FILES = src/main.c src/parser.c
OBJ_FILES = $(patsubst src/%.c, obj/%.o, $(FILES))

all: shellprogram
	@echo "Completed :)"

shellprogram: $(OBJ_FILES)
	@echo "Linking..."
	@gcc $(OBJ_FILES) -o $@

obj/%.o: src/%.c
	@echo "Compiling.."
	@mkdir -p obj
	@gcc $(CFLAGS) -c $< -o $@

clean:
	@echo "Cleaning..."
	@rm -rf obj/
	@rm -rf shellprogram
	@echo "Cleaned"


