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
#include <stdio.h>

int parse_data(char *argv[])
{
    int r_mode = 0;
    int t_mode = 0;
    char *string = NULL;
    char *search = NULL;

    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], "-r") == 0) {
            r_mode = 1;
            continue;
        }
        if (strcmp(argv[i], "-t") == 0) {
            t_mode = 1;
            continue;
        }
        string = strdup(argv[i]);
        if (argv[i + 1])
            search = strdup(argv[i + 1]);
        break;
    }
    return SUCCESS;
}
