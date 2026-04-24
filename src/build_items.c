/*
** EPITECH PROJECT, 2026
** Duo stumper 5
** File description:
** Build item function
*/

#include <stddef.h>
#include "my.h"

static int find_items(global_t *global, size_t size, item_t *tab)
{
    if (find(tab, size, global->search[i]) == ERROR) {
        tab[size].c = global.search[i];
        tab[size].count = 0;
        tab[size].seen_order = size;
        ++size;
    }
    return SUCCESS;
}

static void is_in_items(global_t *global, size_t size, size_t i, item_t *tab)
{
    int index = find(tab, size, global->str[i]);

    if (index == ERROR) {
        tab[size].c = global->str[i];
        tab[size].count = 1;
        tab[size].seen_order = size;
        ++size;
    } else
        ++tab[index].count;
                     
}

int build_items(global_t *global, item_t *tab)
{
    size_t size = 0;

    if (global->search) {
        for (size_t i = 0; global->search[i]; ++i) {
            find_items(global, size, tab);
        }
    }
    for (size_t j = 0; global->str && global->str[i]; ++i) {
        if (!global->search || is_in(global->search, global->str[i])) {
                is_in_items(global, size, i, tab);
            }
    }
    return size;        
}
