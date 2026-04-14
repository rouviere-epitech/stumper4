##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Configuration file to automate program compilation.
##

NAME = mixword 

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude

SRC 	= 	src/main.c \
		src/parse_data.c \
		lib/lower_case.c \
		lib/my_putchar.c \
		lib/my_putstr.c \
		lib/my_strlen.c \
		src/check_data.c \
		src/parse_file.c \
		lib/str_to_word_array.c \
		src/buffer_to_array.c \
		src/print_plus.c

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
