/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/12 20:15:07 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	if(ac < 2)
		return 0;
	if(!valid_number(ac, av) || !duplicate(ac, av))
	{
		write(2, "Error\n", 6);
		return 1;
	}
	else
		printf("valid\n");
	return (0);
}


//todo: handle spaces
//todo: "1 2 3    --simple    9" 5 35 2 handl this case
//todo: --simple 5 6 2 0 hanle this case