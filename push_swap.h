/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:30 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/10 09:23:31 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_node
{
	int				value;
	struct s_node	*link;
}					t_node;

# define INT_MAX 2147483647
# define INT_MIN -2147483648
# include <stdio.h>//! remove this before pushing
# include <stdlib.h>
# include <unistd.h>
void				addback_node(t_node **head, t_node *node);
double				compute_disorder(t_node *head);
void				free_list(t_node **head);
int					ft_atoi(char *str);
int					list_has_duplicate(t_node *head, int val);
int					is_valid_number(const char *s);
t_node				*lstlast(t_node *head);
t_node				*new_node(int val);
int					str_to_int(const char *s);

#endif