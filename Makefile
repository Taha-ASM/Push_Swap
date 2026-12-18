NAME = push_swap
FLAGS = -Wall -Wextra -Werror
CC = cc

<<<<<<< HEAD
SRC = ft_lstadd_back.c ft_lstclear.c ft_size_atoi.c new_node.c parsing.c is_valid_string.c ft_split.c \
		ft_printf.c ft_putstr.c ft_putchar.c ft_strcmp.c swap.c
=======
SRC = ft_lstadd_back.c ft_lstclear.c new_node.c valid_input.c \
		ft_printf.c ft_putstr.c ft_putchar.c swap.c
>>>>>>> f77f7a0 (re-upadte the parsing, pending ft_split is going to be used or not)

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