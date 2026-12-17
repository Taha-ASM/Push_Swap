/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:45:19 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/17 11:24:24 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include <stdio.h>
int	work(ssize_t **j, t_list **new, char *res)
{
	*j = malloc(sizeof(ssize_t));
	if (!*j)
		return (0);
	**j = ft_size_atoi(res);
	*new = new_node(*j);
	if ((**j > INT_MAX || **j < INT_MIN) || !*new)
	{
		if (*new)
			free(*new);
		free(*j);
		return (0);
	}
    return 1;
}

int	linker(int ac, char **av, t_list **head, int i)
{
	ssize_t	*j;
	int		x;
	t_list	*new;
	char	**res;

	if (av[1][0] == '-' && av[1][1] == '-')
		i = 2;
	while (i < ac)
	{
		x = 0;
		res = ft_split(av[i], ' ');
		while (res[x])
		{
            if(!work(&j, &new, res[x]))
                return 0;
			ft_lstadd_back(head, new);
			printf("%ld\n", *(ssize_t *)new->value); //! remove this before pushing
			free(res[x]);
			x++;
		}
		i++;
		free(res);
	}
	return (1);
}

int	ft_check_duplicate(t_list *head)
{
	t_list	*curr;
	t_list	*next;

	curr = head;
	while (curr)
	{
		next = curr->next;
		while (next)
		{
			if (*(ssize_t *)curr->value == *(ssize_t *)next->value)
				return (0);
			next = next->next;
		}
		curr = curr->next;
	}
	return (1);
}
