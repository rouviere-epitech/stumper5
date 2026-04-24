/*
** EPITECH PROJECT, 2026
** G-CPE-210-MPL-2-1-stumper4-5
** File description:
** main
*/

#include "my.h"
#include <stdlib.h>

int main(int argc, char **argv)
{
    global_t *params = NULL;

    if (argc > 5 || argc < 2)
        return ERROR;
    params = malloc(sizeof(global_t));
    if (!params)
        return ERROR;
    params->r_mode = false;
    params->t_mode = false;
    params->search = NULL;
    params->string = NULL;
    if (parse_data(argv, params) != 0) {
        free_global(params);
        return ERROR;
    }
    free_global(params);
    return SUCCESS;
}
