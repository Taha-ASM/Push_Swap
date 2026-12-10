NAME = push_swap
FLAGS = -Wall -Wextra -Werror
CC = cc

SRC = addback_node.c disorder.c free.c ft_atoi.c has_duplicate.c is_valid_number.c lstlast.c main.c new_node.c str_to_int.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

.c.o:
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re