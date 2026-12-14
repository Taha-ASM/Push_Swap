/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 08:43:43 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>



int	main(int ac, char **av)
{
	t_arg *argv;

	argv = parsing(ac, av);
	if(!valid_number(argv) || !duplicate(argv))
	{
		write(2, "Error\n", 6);
		return 1;
	}
	else
		printf("valid\n");
	return (0);
}


//todo: "1 2 3    --simple    9" 5 35 2 handl this case