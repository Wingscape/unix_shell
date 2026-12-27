#ifndef __commands_h__
#define __commands_h__

typedef enum __command {
    EXIT,
    PWD,
    CD,
    WAIT,
    UNKNOWN
} command;

command parse_command(char *str);
void pwd(void);

#endif
