#include <stdio.h>
#include <string.h>
#include "parser.h"

int main(){
    char input[100];
    int max_args = 10;

    while(1){
	char *argv[max_args + 1];

	printf("minishell> ");
	
	if(fgets(input, sizeof(input), stdin) == NULL){
	    printf("\nExiting...\n");
	    break;
	}

	size_t len = strlen(input);

	if(len > 0 && input[len-1] == '\n'){
	    input[len-1] = '\0';
	}

	parse_input(input, argv, max_args);
        
	for(int i = 0; argv[i] != NULL; i++){
	    printf("The %d token is %s\n", i, argv[i]);
	}

    }
    return 0;
}
