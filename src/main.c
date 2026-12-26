#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

int main(int argc, char *argv[]) {
    while (1) {
        char buff[512];

        printf("sh> ");
        // TODO: there is space before and after
        // TODO: implement cd pwd
        // TODO: multiple arguments
        // TODO: print the output
        // TODO: is this built in commands
        // TODO: excluding carriage return \r
        // TODO: concurrency
        char *rc = fgets(buff, sizeof(buff), stdin);

        if (rc == NULL && feof(stdin) == 0) {
            fprintf(stderr, "Error: something wrong");
            exit(1);
        }

        char *new_str = trim_spaces(buff);
        if (strcmp(new_str, "exit") == 0) {
            exit(0);
        }
    }

    return 0;
}
