/*
** EPITECH PROJECT, 2026
** Duo stumper 5
** File description:
** Sort function
*/

#include "my.h"

static void sort_loop(item_t *tab, size_t i, size_t j)
{
    if (tab[i].count < tab[j].count ||
        (tab[i].count == tab[j].count &&
            tab[i].seen_order > tab[j].seen_order))
        swap(&tab[i], &tab[j]);
}

void sort(item_t *tab, size_t size)
{
    for (size_t i = 0; i < (size_t)size - 1; ++i) {
        for (size_t j = 0; j < (size_t)size; ++j) {
            sort_loop(tab, i, j);
        }
    }
}
