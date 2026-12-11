/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:19 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/11 16:59:48 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	conver(char *str)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (str[i])
	{
		if ('0' <= str[i] && str[i] <= '9')
			res = res * 10 + (str[i] - '0');
		else if ((str[i] == '+' || str[i] == '-') && (str[i + 1] == '+' || str[i
				+ 1] == '-'))
			return (0);
		i++;
	}
	if (res >= 0)
		return (1);
	return (0);
}

int	valid_number(int ac, char **av)
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	while (i < ac)
	{
		if (conver(av[i]) == 0)
		{
			printf("Error\n");
			return 0;
		}
		i++;
	}
	return (1);
}
