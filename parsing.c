/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:45:19 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/15 14:54:26 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int linker(int ac, char **av, t_list **head, int i)
{
    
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
