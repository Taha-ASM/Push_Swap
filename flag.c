/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:17:59 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/15 13:49:38 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return 0;
		i++;
	}
	return (1);
}

int	flags(char *str)
{
	if(str[0] == '-' && str[1] == '-')
	{
		if (ft_strcmp(str, "--simple"))
			return (1);
		if (ft_strcmp(str, "--medium"))
			return (1);
		if (ft_strcmp(str, "--complex"))
			return (1);
		if (ft_strcmp(str, "--adaptive"))
			return (4);
		if (ft_strcmp(str, "--bench"))
			return (5);
		else
			return 0;
	}
	return (-1);
}
