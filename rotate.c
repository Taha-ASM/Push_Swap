/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 10:29:19 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/19 11:09:28 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	op_rotate(t_list **stack)
{
	t_list	*tmp;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	tmp = *stack;
	*stack = (*stack)->next;
	tmp->next = NULL;
	ft_lstadd_back(stack, tmp);
	return (1);
}

void	rotate(t_list **a, t_list **b, char opr)
{
	if (opr == 'a' && op_rotate(a))
		ft_printf("ra\n");
	else if (opr == 'b' && op_rotate(b))
		ft_printf("rb\n");
	else if (opr == 'r')
		if (op_rotate(a) | op_rotate(b))
			ft_printf("rr\n");
}
