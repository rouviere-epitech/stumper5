/*
** EPITECH PROJECT, 2026
** parse_data
** File description:
** parse all the data
*/

#include "my.h"
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

int parse_data(char *argv[])
{
    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], "-f") == 0 && argv[i + 1]) {
            i++;
            continue;
        }
        if (strcmp(argv[i], "-s") == 0 && argv[i + 1]) {
            i++;
            continue;
        }
        return ERROR;
    }
    return SUCCESS;
}
