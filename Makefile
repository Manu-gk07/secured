##
## EPITECH PROJECT, 2025
## Day10
## File description:
## task01 Makefile
##

INCLUDE_PATH = ./include/
CFLAGS = -I$(INCLUDE_PATH) -g -Wall
NAME =  libhashtable.a
EXE = a.out
COMMIT ?=

SRC	= main.c \
	dump.c \
	insert.c \
	search.c \
	delete.c \
	lib.c \
	mini_printf.c


OBJ = $(SRC:.c=.o)

all: $(NAME)
	clang *.o

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)
	ranlib $(NAME)

push: fclean
	git add .
	git commit -m "$(COMMIT)"
	git push

clean:
	rm -f $(OBJ)
	make clean -C ./lib
fclean: clean
	rm -f $(NAME)
	make fclean -C ./lib


re: fclean all
