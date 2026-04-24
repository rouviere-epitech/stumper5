/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdio.h>

static int print_no_group(item_t *tab)
{
    for (int i = 0; i < size; ++i)
        if (printf("%c:%d\n", tab[i].c, tab[i].count) <= PRINTF_ERROR)
            return ERROR;
    return SUCCESS;
}

static int print_data(item_t *tab, int start, int end)
{

}

static int print_group(int *i, item_t *tab, int size)
{
    for (size_t j = 0; j < (size_t)size && tab[j].count == tab[*i].count; j++) {
    }
    if (print_data(tab, *i, j - 1) != SUCCESS)
        return ERROR;
    *i = j;
    return SUCCESS  
}

int print_result(item_t *tab, int size, bool r_mode)
{
    int *i = 0;

    if (r_mode == false) {
        if (print_no_group != SUCCESS)
            return ERROR;
        return SUCCESS;
    }
    while (*i < size) {
        if (print_group(*i, tab, size) != SUCCESS)
            return ERROR;
  }
    return SUCCESS;
}
