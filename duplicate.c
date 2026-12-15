/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   duplicate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:21:07 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/15 13:54:42 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	duplicate_numbers(t_arg *argv)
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

int	duplicate_flags(t_arg *head)
{
	t_arg *curr;
	// t_arg *next;
	int flag_count = 0;

	curr = head;
	while(curr)
	{
		if(flags(curr->value) == 1)
			flag_count++;
		curr = curr->next;
	}
	if(flag_count >= 2)
		return 0;
	return 1;
}