/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:59:28 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/10 09:05:43 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_node *head)
{
	long	total_pairs;
	long	mistakes;
	t_node	*outer;
	t_node	*inner;

	if (head == NULL || head->link == NULL)
		return (0.0);
	total_pairs = 0;
	mistakes = 0;
	outer = head;
	while (outer != NULL)
	{
		inner = outer->link;
		while (inner != NULL)
		{
			total_pairs++;
			if (outer->value > inner->value)
				mistakes++;
			inner = inner->link;
		}
		outer = outer->link;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)total_pairs);
}
