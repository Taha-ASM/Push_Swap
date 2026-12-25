/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linker.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 08:59:24 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/25 13:11:40 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
int	linker(int ac, char **av, t_list **a, int i)
{
	ssize_t	j;
	t_list	*new;

	if (ac > 1 && av[1] && av[1][0] == '-' && av[1][1] == '-'
		&& av[1][2] != '\0')
		i = 2;	
	while (i < ac)
	{
		j = ft_size_atoi(av[i]);
		if (j > 2147483647 || j < -2147483648)
			return (0);
		new = new_node(j);
		if (!new)
			return (ft_lstclear(a), 0);
		ft_lstadd_back(a, new);
		i++;
	}
	return (1);
}

int	check_duplicate(t_list *a)
{
	t_list	*curr;
	t_list	*next;

	curr = a;
	while (curr)
	{
		next = curr->next;
		while (next)
		{
			if (curr->value == next->value)
				return (0);
			next = next->next;
		}
		curr = curr->next;
	}
	return (1);
}
