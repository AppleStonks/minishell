CFLAGS = -Wno-implicit-function-declaration
.PHONY: all clean

build: minishell
	
minishell: src/main.o
	@mkdir target
	@gcc -o target/minishell src/main.o

src/main.o: src/main.c
	@gcc $(CLAGS) -c src/main.c -o src/main.o

clean:
	@echo "Cleaning Project"
	@rm -f src/main.o
	@rm -f -r target
	


