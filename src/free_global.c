/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>

void free_global(global_t *params)
{
    if (!params)
        return;
    if (params->string)
        free(params->string);
    if (params->search)
        free(params->search);
    free(params);
}
