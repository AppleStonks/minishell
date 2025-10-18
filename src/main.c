#include <stdio.h>
#include <string.h>

int main(){
    char input[100];

    while(1){
	printf("minishell> ");
	
	if(fgets(input, sizeof(input), stdin) == NULL){
	    printf("\nExiting...\n");
	    break;
		
	}

	size_t len = strlen(input);

	if(len > 0 && input[len-1] == '\n'){
	    input[len-1] = '\0';
	}

	printf("You typed %s\n", input);

    }
    return 0;
}
