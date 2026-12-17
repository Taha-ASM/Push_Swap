/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:54:09 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/17 16:21:20 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	op_swap(t_list **stack)
{
	t_list	*first;
	t_list	*second;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	return (1);
}

void	swap(t_list **a, t_list **b, char opr)
{
	if (opr == 'a')
	{
		op_swap(a);
		write(1, "sa\n", 3);
	}
	else if (opr == 'b')
	{
		op_swap(b);
		write(1, "sb\n", 3);
	}
	else if (opr == 's')
	{
		op_swap(a);
		op_swap(b);
		write(1, "ss\n", 3);
	}
}
