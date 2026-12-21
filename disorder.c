/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:02:39 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/21 12:02:18 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_list *a)
{
	size_t	pair;
	size_t	mistake;
	t_list	*curr;
	t_list	*next;

	pair = 0;
	mistake = 0;
	curr = a;
	while (curr)
	{
		next = curr->next;
		while (next)
		{
			if (*(int *)curr->value > *(int *)next->value)
				mistake++;
			pair++;
			next = next->next;
		}
		curr = curr->next;
	}
	if (pair == 0)
		return (0);
	return ((double)mistake / (double)pair);
}
