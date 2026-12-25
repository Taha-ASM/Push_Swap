NAME = push_swap
FLAGS = -Wall -Wextra -Werror
CC = cc

SRC = ft_lstadd_back.c ft_lstclear.c new_node.c valid_input.c \
	  ft_printf.c ft_putstr.c ft_putchar.c swap.c push.c linker.c ft_size_atoi.c \
	  ft_lstadd_front.c ft_lstlast.c disorder.c ft_strcmp.c rotate.c rev_rotate.c assign_index.c \
	  simple.c ft_lstsize.c is_sorted.c complex.c medium.c 

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re