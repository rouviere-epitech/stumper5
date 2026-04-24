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

int parse_data(char *argv[], global_t *params)
{
    if (!params)
        return ERROR;
    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], "-r") == SUCCESS) {
            params->r_mode = 1;
            continue;
        }
        if (strcmp(argv[i], "-t") == SUCCESS) {
            params->t_mode = 1;
            continue;
        }
        params->string = strdup(argv[i]);
        if (argv[i + 1])
            params->search = strdup(argv[i + 1]);
        break;
    }
    if (check_data(params) != SUCCESS)
        return ERROR;
    return SUCCESS;
}
