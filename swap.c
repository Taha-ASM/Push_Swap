/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:54:09 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/19 10:01:08 by tait-si          ###   ########.fr       */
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
	if (opr == 'a' && op_swap(a))
		ft_printf("sa\n");
	else if (opr == 'b' && op_swap(b))
		ft_printf("sa\n");
	else if (opr == 's')
		if (op_swap(a) | op_swap(b))
			ft_printf("ss\n");
}
