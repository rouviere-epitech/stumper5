/*
** EPITECH PROJECT, 2026
** Duo Stumper 5
** File description:
** Function for check if a char is in
*/

#include "my.h"

int is_in(char *str, char c)
{
    for (int i = 0; str && str[i]; ++i)
        if (str[i] == c)
            return SUCCESS;
    return ERROR;
}
