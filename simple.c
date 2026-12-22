/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:30:34 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/22 10:10:30 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	search(t_list *a)
{
	int				small;
	unsigned int	index;
	t_list			*tmp;

	small = *(int *)a->value;
	tmp = a;
	while (tmp)
	{
		if (small > *(int *)tmp->value)
			small = *(int *)tmp->value;
		tmp = tmp->next;
	}
	tmp = a;
	index = 0;
	while (tmp)
	{
		if (small == *(int *)tmp->value)
			return (index);
		index++;
		tmp = tmp->next;
	}
	return (0);
}

static void	swap_it(t_list **a, t_list **b, unsigned int index)
{
	unsigned int	total_size;
	unsigned int	count2;

	total_size = ft_lstsize(*a);
	if (index <= total_size / 2)
	{
		while (index > 0)
		{
			rotate(a, "ra");
			index--;
		}
	}
	else
	{
		count2 = total_size - index;
		while (count2 > 0)
		{
			rev_rotate(a, "rra");
			count2--;
		}
	}
	push(a, b, "pb");
}

int	simple(t_list **a, t_list **b)
{
	unsigned int	index;

	if (!a || !*a)
		return (0);
	while (ft_lstsize(*a) > 2)
	{
		index = search(*a);
		swap_it(a, b, index);
	}
	if (*(int *)(*a)->value > *(int *)(*a)->next->value)
		swap(a, "sa");
	while (*b)
		push(b, a, "pa");
	return (1);
}
