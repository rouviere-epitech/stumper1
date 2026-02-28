##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = head

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Werror -Iinclude

SRC 	= 	src/main.c \
		src/file/open_file.c \
		src/file/print_line.c \
		lib/my_isneg.c \
		lib/my_put_nbr.c \
		lib/my_putchar.c \
		lib/my_putstr.c \
		lib/my_show_word_array.c \
		lib/my_str_to_int.c \
		lib/my_strcat.c \
		lib/my_strcmp.c \
		lib/my_strcpy.c \
		lib/my_strdup.c \
		lib/my_strlen.c \
		lib/my_strncpy.c \
		lib/my_swap.c \
		lib/my_getnbr.c \
		src/flag/flag.c \
		src/flag/flag_c.c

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
