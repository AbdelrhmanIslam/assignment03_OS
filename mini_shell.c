#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

#define MAX_INPUT 1024

void print_help() {
    printf("\n===== Mini Shell Help =====\n");
    printf("Built-in commands:\n");
    printf("  cd <dir>    - Change current directory\n");
    printf("  help        - Show this help message\n");
    printf("  clear       - Clear the terminal screen\n");
    printf("  exit        - Exit the shell\n");
    printf("You can also run any Linux command (ls, pwd, cat, etc.)\n");
    printf("===========================\n\n");
}

int main() {
    char input[MAX_INPUT];
    char *args[64];

    while (1) {
        printf("mysh> ");
        fflush(stdout);

        if (fgets(input, sizeof(input), stdin) == NULL) {
            break;
        }

        input[strcspn(input, "\n")] = '\0';  // remove newline

        // built-in: exit
        if (strcmp(input, "exit") == 0)
            break;

        // built-in: help
        if (strcmp(input, "help") == 0) {
            print_help();
            continue;
        }

        // built-in: clear
        if (strcmp(input, "clear") == 0) {
            system("clear");
            continue;
        }

        // built-in: cd
        if (strncmp(input, "cd ", 3) == 0) {
            char *path = input + 3;
            if (chdir(path) != 0) {
                perror("cd failed");
            }
            continue;
        }

        // split command into arguments
        int i = 0;
        char *token = strtok(input, " ");
        while (token != NULL && i < 63) {
            args[i++] = token;
            token = strtok(NULL, " ");
        }
        args[i] = NULL;

        // if user entered empty line
        if (args[0] == NULL)
            continue;

        pid_t pid = fork();
        if (pid == 0) {
            execvp(args[0], args);
            perror("exec failed");
            exit(1);
        } else if (pid > 0) {
            wait(NULL);
        } else {
            perror("fork failed");
        }
    }

    return 0;
}
