#include <stdio.h>
#include <string.h>
#include "parser.h"

char **parse_input(char *input, char **argv, int max_number_of_args){
    char *ptr = strtok(input, " ");
    int current_index = 0;

    while(ptr != NULL && current_index < max_number_of_args){
	argv[current_index] = ptr;
	ptr = strtok(NULL, " ");
	current_index++;
    }

    argv[current_index] = NULL;
    return argv; 
}
