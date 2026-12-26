#include <string.h>
#include <ctype.h>
#include "common.h"

char *trim_spaces(char *start) {
    // leading spaces
    while (isspace((unsigned char) *start)) start++;
    if (*start == 0) return start; // empty

    // trailing spaces
    char *end = start + strlen(start) - 1;
    while (end > start && isspace((unsigned char) *end)) end--;

    end[1] = '\0';
    return start;
}
