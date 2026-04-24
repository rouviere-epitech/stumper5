/*
** EPITECH PROJECT, 2026
** Duo stumper 5
** File description:
** Build item function
*/

#include "my.h"

static size_t find_items(global_t *global, size_t size, item_t *tab, size_t i)
{
    if (find(tab, size, global->search[i]) == ERROR) {
        tab[size].c = global->search[i];
        tab[size].count = 0;
        tab[size].seen_order = size;
        ++size;
    }
    return size;
}

static size_t is_in_items(global_t *global, size_t size, size_t i, item_t *tab)
{
    int index = find(tab, size, global->string[i]);

    if (index == ERROR) {
        tab[size].c = global->string[i];
        tab[size].count = 1;
        tab[size].seen_order = size;
        ++size;
    } else
        ++tab[index].count;
    return size;
}

int build_items(global_t *global, item_t *tab)
{
    size_t size = 0;

    if (global->search) {
        for (size_t i = 0; global->search[i]; ++i) {
            size = find_items(global, size, tab, i);
        }
    }
    for (size_t i = 0; global->string && global->string[i]; ++i) {
        if (!global->search || is_in(global->search, global->string[i]))
            size = is_in_items(global, size, i, tab);
    }
    return size;
}
