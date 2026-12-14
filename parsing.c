/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:40:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 10:01:40 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	add_one(char *str, t_arg **argv)
{
	t_arg	*new;

	new = new_arg(str);
	if (!new)
		return (0);
	arg_add_back(argv, new);
	return (1);
}

static void	free_split(char **str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

static int	add_split(char *str, t_arg **argv)
{
	int		i;
	char	**res;

	i = 0;
	res = ft_split(str, ' ');
	if (!res)
		return (0);
	while (res[i])
	{
		if (!add_one(res[i], argv))
		{
			free_split(res);
			return (0);
		}
		i++;
	}
	free_split(res);
	return (1);
}

static void	free_args(t_arg *argv)
{
	t_arg	*tmp;

	while (argv)
	{
		tmp = argv;
		argv = argv->next;
		free(tmp->value);
		free(tmp);
	}
}

t_arg	*parsing(int ac, char **av)
{
	int		i;
	t_arg	*argv;

	i = 1;
	argv = NULL;
	while (i < ac)
	{
		if (space(av[i]))
		{
			if (!add_split(av[i], &argv))
				return (free_args(argv), NULL);
		}
		else
		{
			if (!add_one(av[i], &argv))
				return (free_args(argv), NULL);
		}
		i++;
	}
	return (argv);
}
