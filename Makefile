##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Configuration file to automate program compilation.
##

NAME = text_count

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude -g3

SRC 	= 	src/main.c \
		src/parse_data.c \
		src/my_swap.c	\
		src/is_in.c	\
		src/find.c\
		src/check_data.c \
		src/free_global.c \
		src/init_global.c \
		src/build_items.c \
		src/sort.c \
		src/print_result.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re
