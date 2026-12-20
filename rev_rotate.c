/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 11:09:52 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/20 14:17:45 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	op_rev_rotate(t_list **stack)
{
	t_list	*tmp;
	t_list	*prv;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	tmp = *stack;
	prv = NULL;
	while (tmp->next)
	{
		prv = tmp;
		tmp = tmp->next;
	}
	prv->next = NULL;
	ft_lstadd_front(stack, tmp);
	return (1);
}

void	rev_rotate(t_list **a, t_list **b, char opr)
{
	if (opr == 'a' && op_rev_rotate(a))
		ft_printf("rra\n");
	else if (opr == 'b' && op_rev_rotate(b))
		ft_printf("rrb\n");
	else if (opr == 'r')
		if (op_rev_rotate(a) | op_rev_rotate(b))
			ft_printf("rrr\n");
}
