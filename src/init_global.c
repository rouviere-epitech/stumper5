/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>
#include <stdbool.h>

global_t *init_global(void)
{
    global_t *params = malloc(sizeof(global_t));

    if (!params)
        return NULL;
    params->string = NULL;
    params->search = NULL;
    params->r_mode = false;
    params->t_mode = false;
    return params;
}
