NAME = push_swap
FLAGS = -Wall -Wextra -Werror
CC = cc

SRC = duplicate.c valid_number.c ft_atoi.c flag.c ft_split.c \
	  node_arg.c arg_add_back.c space.c parsing.c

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