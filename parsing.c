/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:45:19 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/16 11:21:10 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int linker(int ac, char **av, t_list **head, int i)
{
    ssize_t    *j;
    t_list    *new;

    if (av[1][0] == '-' && av[1][1] == '-')
        i = 2;
    while (i < ac)
    {
        j = malloc(sizeof(ssize_t));
        if (!j)
            return (0);
        *j = ft_size_atoi(av[i]);
        new = new_node(j);
        if ((*j > 2147483647 || *j < -2147483648) || !new)
        {
            if (new)
                free(new);
            free(j);
            return (0);
        }
        ft_lstadd_back(head, new);
        i++;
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
