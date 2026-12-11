/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   duplicate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:21:07 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/11 16:21:24 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int duplicate(int ac, char **av)
{
	int i = 1;
	int j = 0;
	while(i < ac)
	{
		j = i + 1;
		while(j < ac)
		{
			if(ft_atoi(av[i]) == ft_atoi(av[j]))
				return 0;
			j++;
		}
		i++;
	}
	return 1;
}