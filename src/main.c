#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *input = NULL;
    size_t length = 0;
    ssize_t read;

    while (1) {
        printf("fresh > ");
        fflush(stdout);
        
        read = getline(&input, &length, stdin);
        
        if (read == -1) {
            perror("Read error or EOF\n");
            break;
        }
        
        char *command = strtok(input, " \t\n");

        if (command != NULL && strcmp(input, "exit") == 0) {
            printf("Goodbye");
            break;
        }

        printf("%s", input);
    }

    free(input);

    return 0;
}
