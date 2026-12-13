/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:19 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/13 10:17:57 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	convert(char *str)
{
	int	i;
	long	res;
	int	sign;

	i = 0;
	res = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		res = res * 10 + (str[i] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return (0); //todo: rememver to back for this for edge case about overflow
		i++;
	}
	return (1);
}

int	valid_number(t_arg *argv)
{
	t_arg *curr;

	curr = argv;
	while (curr)
	{
		if (!convert(curr->value))
		{
			if (!flags(curr->value))
				return (0);
		}
    	curr = curr->next;
	}
	return (1);
}
