/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:49:57 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/19 10:28:22 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	op_push(t_list **src, t_list **dest)
{
	t_list	*tmp;

	if (!src || !*src || !dest)
		return (0);
	tmp = *src;
	*src = (*src)->next;
	tmp->next = *dest;
	*dest = tmp;
	return (1);
}

void	push(t_list **a, t_list **b, char opr)
{
	if (opr == 'a' && op_push(b, a))
		ft_printf("pa\n");
	else if (opr == 'b' && op_push(a, b))
		ft_printf("pb\n");
}
