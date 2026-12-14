/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:40:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 08:43:17 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_arg	*parsing(int ac, char **av)
{
	int		i;
	int		j;
	char	**res;
	t_arg	*argv;

	argv = NULL;
	i = 1;
	while (i < ac)
	{
		if (space(av[i]))
		{
			res = ft_split(av[i], ' ');
			j = 0;
			while (res[j])
				arg_add_back(&argv, new_arg(res[j++]));
		}
		else
			arg_add_back(&argv, new_arg(av[i]));
		i++;
	}
	return (argv);
}
