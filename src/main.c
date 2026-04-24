/*
** EPITECH PROJECT, 2026
** G-CPE-210-MPL-2-1-stumper4-5
** File description:
** main
*/

#include "my.h"

int main(int argc, char **argv)
{
    if (argc > 4 || argc < 1)
        return ERROR;
    if (parse_data(argv) != 0)
        return ERROR;
    return SUCCESS;
}
