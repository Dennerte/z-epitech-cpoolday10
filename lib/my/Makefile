##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## .
##

SRC = $(wildcard *.c)

OBJ = $(SRC:.c=.o)

NAME = libmy.a

all:	$(NAME)

$(NAME):	$(OBJ)
	ar rc $(NAME) $(OBJ)
	cp $(NAME) ..
	cp $(wildcard *.h) ../../include

clean:
	rm -f $(OBJ)
	rm -f *~

fclean:	clean
	rm -f $(NAME)
	rm -f *~

re:	fclean all
