/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:30 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 08:44:01 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

//* linked list
typedef struct s_node
{
	int				value;
	struct s_node	*link;
}					t_node;

typedef struct s_arg
{
    char            *value;
    struct s_arg    *next;
}   t_arg;

//* for macros Value
# define INT_MAX 2147483647
# define INT_MIN -2147483648

//* librarys
# include <stdlib.h>
# include <unistd.h>

//* functions used
int ft_atoi(char *str);
int	valid_number(t_arg *argv);
int duplicate(t_arg *argv);
int	ft_strcmp(char *s1, char *s2);
int	flags(char *str);
char	**ft_split(char *str, char c);
void arg_add_back(t_arg **head, t_arg *new);
t_arg *new_arg(char *value);
t_arg	*parsing(int ac, char **av);
int space(char *str);

#endif