/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/13 10:26:23 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
int	main(int ac, char **av)
{
	int i = 1;
	int j = 0;
	char **res;
	t_arg *argv;
	int space = 0;

	argv = NULL;
	while (i < ac)
	{
		space = 0;
		j = 0;
    	while(av[i][j])
		{
			if(av[i][j] == ' ')
			{
				space = 1;
				res = ft_split(av[i], ' ');
				break;
			}
			j++;
		}
		if(space)
		{
			j = 0;
			while (res[j])
			{
    			arg_add_back(&argv, new_arg(res[j]));
    			j++;
			}
		}
		else
			arg_add_back(&argv, new_arg(av[i]));
    	i++;
	}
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