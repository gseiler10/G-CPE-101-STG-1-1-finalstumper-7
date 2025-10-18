##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Makefile
##

SRC	=	my_putchar.c	\
		my_putstr.c	\
		get_width.c	\
		get_height.c	\
		get_if.c	\

OBJ    =    $(SRC:.c=.o)

NAME    =    rush3

all:    $(NAME)

$(NAME):    $(SRC)
	epiclang -c $(SRC)
	ar rc $(NAME) $(OBJ)
	cp $(NAME) ..

clean:
	rm -f $(OBJ)

fclean:    clean
	rm -f $(NAME)
