/*
** EPITECH PROJECT, 2026
** Duo Stumper 5
** File description:
** Find
*/

#include <stddef.h>
#include "my.h"

int find(item_t *tab, int size, char c)
{
    for (size_t i = 0; i < (size_t)size; ++i)
        if (tab[i].c == c)
            return i;
    return ERROR;
}
