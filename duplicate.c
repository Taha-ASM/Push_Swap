/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   duplicate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:21:07 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 10:02:56 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	duplicate(t_arg *argv)
{
	t_arg	*curr;
	t_arg	*next;

	curr = argv;
	while (curr)
	{
		next = curr->next;
		while (next)
		{
			if (!flags(curr->value))
			{
				if (ft_atoi(curr->value) == ft_atoi(next->value))
					return (0);
			}
			else
				break ;
			next = next->next;
		}
		curr = curr->next;
	}
	return (1);
}
