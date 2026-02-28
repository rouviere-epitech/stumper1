##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = head

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude

SRC 	= 	src/main.c \
		src/file/open_file.c \
		src/file/print_line.c \
		lib/my_put_nbr.c \
		lib/my_putchar.c \
		lib/my_putstr.c \
		lib/my_strcmp.c \
		lib/my_strlen.c \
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
