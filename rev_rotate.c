/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 11:09:52 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/21 10:49:51 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rev_rotate(t_list **stack, char *opr)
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
	ft_printf("%s\n", opr);
	return (1);
}
