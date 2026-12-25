/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:36:50 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/25 13:15:50 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	return (0);
}

static int	check_str(char *av)
{
	int	j;

	j = 0;
	if ((av[j] == '-' || av[j] == '+') && av[j + 1] != '\0')
		j++;
	while (av[j])
	{
		if (av[j] < '0' || av[j] > '9')
			return (0);
		j++;
	}
	return (1);
}

static int	is_algo_flag(char *str)
{
	if (ft_strcmp(str, "--simple"))
		return (1);
	else if (ft_strcmp(str, "--medium"))
		return (1);
	else if (ft_strcmp(str, "--complex"))
		return (1);
	return (0);
}

static int	adap_flag(char **av, int i)
{
	if (ft_strcmp(av[i], "--adaptive"))
	{
		i++;
		if (ft_strcmp(av[i], "--simple"))
			return (0);
		if (ft_strcmp(av[i], "--complex"))
			return (0);
		if (ft_strcmp(av[i], "--medium"))
			return (0);
	}
	return (1);
}

int	check_valid_arg(int ac, char **av)
{
	int	i;
	int	count_algo;

	count_algo = 0;
	i = 1;
	while (i < ac)
	{
		if (av[i][0] == 0)
			return (0);
		if (ac > 2 && ft_strcmp(av[1], av[2]))
			return (0);
		if (is_algo_flag(av[i]))
			count_algo++;
		if (!adap_flag(av, i))
			return (0);
		if (!(is_flag(av[i]) || check_str(av[i])))
			return (0);
		i++;
	}
	if (count_algo > 1)
		return (0);
	return (1);
}
