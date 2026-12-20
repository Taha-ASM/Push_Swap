/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:36:50 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/20 13:59:14 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while (str1[i] || str2[i])
	{
		if (str1[i] != str2[i])
			return (0);
		i++;
	}
	return (1);
}

static int	is_flag(char *str)
{
	if (ft_strcmp(str, "--simple"))
		return (1);
	else if (ft_strcmp(str, "--medium"))
		return (1);
	else if (ft_strcmp(str, "--complex"))
		return (1);
	else if (ft_strcmp(str, "--adaptive"))
		return (1);
	else if (ft_strcmp(str, "--bench"))
		return (1);
	return (0);
}

static int	check_str(char *av)
{
	int	j;

	j = 0;
	if ((av[j] == '-' || av[j] == '+') && av[j + 1])
		j++;
	while (av[j])
	{
		if (av[j] < '0' || av[j] > '9')
			return (0);
		j++;
	}
	return (1);
}

int	check_valid_arg(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!(is_flag(av[1]) || check_str(av[i])))
			return (0);
		i++;
	}
	return (1);
}
