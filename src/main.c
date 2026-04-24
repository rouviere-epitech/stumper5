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

    if (argc > MAX_ARGS || argc < MIN_ARGS)
        return ERROR;
    params = init_global();
    if (!params)
        return ERROR;
    if (parse_data(argv, params) != SUCCESS) {
        free_global(params);
        return ERROR;
    }
    free_global(params);
    return SUCCESS;
}
