/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/12 18:19:43 by tait-si          ###   ########.fr       */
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


//todo: handle empty string Error
//todo: empty input means valid input print nothing