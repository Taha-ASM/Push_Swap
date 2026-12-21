/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   SIMPLE.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:30:34 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/21 12:01:30 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int	compare(t_list *a)
{
	int				cmp;
	unsigned int	count;
	t_list			*temp;

	cmp = *(int *)a->value;
	temp = a;
	while (temp)
	{
		if (cmp > *(int *)temp->value)
			cmp = *(int *)temp->value;
		temp = temp->next;
	}
	temp = a;
	count = 0;
	while (temp)
	{
		if (cmp == *(int *)temp->value)
			return (count);
		temp = temp->next;
		count++;
	}
	return (0);
}

static void	swap_it(t_list **a, t_list **b, unsigned int count)
{
	unsigned int	total_size;
	int				count2;

	total_size = ft_lstsize(*a);
	if (count <= total_size / 2)
	{
		while (count > 0)
		{
			rotate(a, "ra");
			count--;
		}
	}
	else
	{
		count2 = total_size - count;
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
	unsigned int	count;

	if (!a || !*a)
		return (0);
	while (ft_lstsize(*a) > 2)
	{
		count = compare(*a);
		swap_it(a, b, count);
	}
	if (*(int *)(*a)->value > *(int *)(*a)->next->value)
		swap(a, "sa");
	while (*b)
		push(b, a, "pa");
	return (1);
}
