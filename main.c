/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 11:03:36 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	t_arg	*head;
	int		i;

	i = 1;
	head = parsing(ac, av);
	if (!valid_number(head) || !duplicate(head))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	else
		printf("valid\n");
	free_args(head);
	return (0);
}
