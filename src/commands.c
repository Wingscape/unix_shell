#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include "common.h"
#include "commands.h"

command parse_command(char *str) {
    char *new_str = trim_spaces(str);
    command state_cmd = UNKNOWN;

    if (strcmp(new_str, "exit") == 0) state_cmd = EXIT;
    if (strcmp(new_str, "pwd") == 0) state_cmd = PWD;
    if (strcmp(new_str, "cd") == 0) state_cmd = CD;
    if (strcmp(new_str, "wait") == 0) state_cmd = WAIT;
    return state_cmd;
}

void pwd(void) {
    char buff[100];
    getcwd(buff, sizeof(buff));
    printf("%s\n", buff);
}
