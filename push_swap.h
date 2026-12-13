/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:30 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/13 10:18:16 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_node
{
	int				value;
	struct s_node	*link;
}					t_node;

typedef struct s_stack
{
	t_node top;
}	t_stack;

# define INT_MAX 2147483647
# define INT_MIN -2147483648
# include <stdio.h> //! remove this before pushing
# include <stdlib.h>
# include <unistd.h>
int ft_atoi(char *str);
int	valid_number(int ac, char **av);
int duplicate(int ac, char **av);
int	ft_strcmp(char *s1, char *s2);
int	flags(char *str);

#endif