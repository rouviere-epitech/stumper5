/*
** EPITECH PROJECT, 2026
** Duo Stumper 5
** File description:
** Find
*/

#include "my.h"

int find(item_t *tab, size_t size, char c)
{
    for (size_t i = 0; i < size; ++i)
        if (tab[i].c == c)
            return i;
    return ERROR;
}
