#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "commands.h"

// TODO: implement cd pwd
// TODO: multiple arguments
// TODO: print the output
// TODO: is this built in commands
// TODO: excluding carriage return \r
// TODO: concurrency
int main(void) {
    while (1) {
        printf("sh> ");

        // outer layer
        char buff[512];
        char *p = fgets(buff, sizeof(buff), stdin);

        if (p == NULL && feof(stdin) == 0) {
            fprintf(stderr, "Error: something wrong with input");
            exit(1);
        }

        // adapter layer (parse_command)
        switch (parse_command(buff)) {
            // inner layer
            case PWD:
                pwd();
                break;
            case CD:

                break;
            case EXIT:
                exit(0);
            default:
                fprintf(stderr, "command not found: %s\n", buff);
                break;
        }
    }

    return 0;
}
