/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>

int check_data(global_t *params)
{
    int size = 0;
    item_t tab[256];

    if (!params->string)
        return ERROR;
    size = build_items(params, tab);
    if (params->t_mode == true)
        sort(tab, size);
    if (print_result(tab, size, params->r_mode) != SUCCESS)
        return ERROR;
    return SUCCESS;
}
