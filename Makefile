##
## EPITECH PROJECT, 2025
## Day10
## File description:
## task01 Makefile
##

INCLUDE_PATH = ./include/
CFLAGS = -I$(INCLUDE_PATH) -g -Wall
CC = clang
NAME =  libhashtable.a
EXE = a.out
COMMIT ?=

VPATH = src/

SRC	= main.c \
	dump.c \
	insert.c \
	search.c \
	delete.c \
	lib.c \
	mini_printf.c

OBJ = $(addprefix src/,$(SRC:.c=.o))

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)
	ranlib $(NAME)

src/%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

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
