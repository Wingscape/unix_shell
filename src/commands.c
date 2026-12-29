#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <ctype.h>
#include "common.h"
#include "commands.h"

#define MAX_ARGS 5

void extract_args(char *str, char **buff, int num) {
    char *start = trim_spaces(str);

    for (int i = 0; i < num; i++) {
        char *end = start;

        if ((unsigned char) *start == '\0') {
            buff[i] = NULL;
            continue;
        }

        for (int j = 0; j < (int) strlen(start); j++) {
            if ((unsigned char) *end == '\0') {
                break;
            }

            if (!isspace((unsigned char) *end)) {
                end++;
            }
        }

        int alloc_size = (end - start) + 1;
        buff[i] = malloc(alloc_size);

        if (buff[i] == NULL) {
            fprintf(stderr, "error: buff allocation failed");
            exit(1);
        }

        snprintf(buff[i], alloc_size, "%s", start);
        start = end;
        while (isspace((unsigned char) *start)) start++;
    }
}

void clear_args(char **buff, int num) {
    for (int i = 0; i < num; i++) {
        if (buff[i] != NULL) {
            free(buff[i]);
            printf("buff %d freed\n", i);
        }
    }
}

command parse_command(char *str) {
    char *buff[MAX_ARGS];
    extract_args(str, buff, MAX_ARGS);

    command state_cmd = UNKNOWN;
    if (strcmp(buff[0], "exit") == 0) state_cmd = EXIT;
    if (strcmp(buff[0], "pwd") == 0) state_cmd = PWD;
    if (strcmp(buff[0], "cd") == 0) state_cmd = CD;
    if (strcmp(buff[0], "wait") == 0) state_cmd = WAIT;

    clear_args(buff, MAX_ARGS);
    return state_cmd;
}

void pwd(void) {
    char buff[100];
    getcwd(buff, sizeof(buff));
    printf("%s\n", buff);
}
