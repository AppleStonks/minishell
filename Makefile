CFLAGS = -Wno-implicit-function-declaration
.PHONY: build clean run

run: build
	./target/minishell

build: minishell
	
minishell: obj/main.o
	@mkdir -p target
	@gcc obj/main.o -o target/minishell
		
obj/main.o: src/main.c
	@mkdir -p obj
	@gcc -c src/main.c -o obj/main.o

clean:
	@echo "Cleaning..."
	@rmdir -rf obj/
	@rmdir -rf target/

