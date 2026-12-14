/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 10:03:28 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	t_arg	*argv;
	int		i;

	i = 1;
	argv = parsing(ac, av);
	if (!valid_number(argv) || !duplicate(argv))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	else
	{
		while (argv)
		{
			printf("%s\n", argv->value);
			argv = argv->next;
		}
	}
	return (0);
}
