/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdio.h>

static int print_no_group(item_t *tab, size_t size)
{
    for (size_t i = 0; i < (size_t)size; ++i)
        if (printf("%c:%d\n", tab[i].c, tab[i].count) <= PRINTF_ERROR)
            return ERROR;
    return SUCCESS;
}

static int print_group_data(item_t *tab, size_t i, size_t end)
{
    if (printf("%c", tab[i].c) <= PRINTF_ERROR)
        return ERROR;
    if (i < end)
        if (printf("%s", COMMA) <= PRINTF_ERROR)
            return ERROR;
    return SUCCESS;
}

static int print_data(item_t *tab, size_t start, size_t end, size_t j)
{
    for (size_t i = start; j <= end; ++i) {
        if (print_group_data(tab, i, end) != SUCCESS)
            return ERROR;
    }
    if (printf("%s%d%s", SEPARATOR, tab[start].count, NEWLINE) <= PRINTF_ERROR)
        return ERROR;
    return SUCCESS;
}

static int print_group(int i, item_t *tab, size_t size)
{
    size_t j = 0;

    while (j < size && tab[j].count == tab[i].count)
        j++;
    if (print_data(tab, i, j - 1, j) != SUCCESS)
        return ERROR;
    i = j;
    return i;
}

int print_result(item_t *tab, int size, bool r_mode)
{
    int i = 0;

    if (r_mode == false) {
        if (print_no_group(tab, size) != SUCCESS)
            return ERROR;
        return SUCCESS;
    }
    while (i < size) {
        i = print_group(i, tab, size);
        if (i == ERROR)
            return ERROR;
    }
    return SUCCESS;
}
