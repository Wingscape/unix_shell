#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
        fgets(buff, sizeof(buff), stdin);

        if (strcmp(buff, "exit\n") == 0) {
            exit(0);
        }


    }

    return 0;
}
