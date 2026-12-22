/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:02:39 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/22 10:05:48 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_list **a)
{
	size_t	pair;
	size_t	mistake;
	t_list	*curr;
	t_list	*next;

	pair = 0;
	mistake = 0;
	curr = *a;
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

void adaptive_decesion(double res, t_list **a, t_list **b)
{
	if(res < 0.2)
		simple(a, b);
	// else if(0.2 <= res && res < 0.5)
	// 	medium(a, b);
	// else if(res >= 0.5)
	// 	hard(a, b);
}
