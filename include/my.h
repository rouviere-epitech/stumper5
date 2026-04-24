/*
** EPITECH PROJECT, 2026
** Duo stumper 5
** File description:
** Header file of text count
*/

#ifndef MY
    #define MY
    #define SUCCESS 0
    #define ERROR 84
    #define PRINTF_ERROR 0
    #define R_FLAG "-r"
    #define T_FLAG "-t"
    #define MAX_ARGS 5
    #define MIN_ARGS 2
    #define NEWLINE "\n"
    #define COMMA ","
    #define SEPARATOR ":"
    #include <stdbool.h>
    #include <stddef.h>

typedef struct item_s {
    char c;
    int count;
    int seen_order;
} item_t;

typedef struct global_s {
    char *search;
    char *string;
    bool r_mode;
    bool t_mode;
} global_t;

void swap(item_t *a, item_t *b);
int parse_data(char *argv[], global_t *params);
int is_in(char *str, char c);
int find(item_t *tab, size_t size, char c);
int check_data(global_t *params);
void free_global(global_t *params);
global_t *init_global(void);
int build_items(global_t *global, item_t *tab);
void sort(item_t *tab, size_t size);
int print_result(item_t *tab, int size, bool r_mode);
#endif
