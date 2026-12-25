/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:13:16 by rhadani           #+#    #+#             */
/*   Updated: 2026/12/25 13:24:39 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	complex(t_list **a, t_list **b, unsigned int size)
{
	int				max_bits;
	int				bit;
	unsigned int	i;

	max_bits = 0;
	while ((size - 1) >> max_bits)
		max_bits++;
	bit = 0;
	while (bit < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if (((*a)->index & (1 << bit)) == 0)
				push(a, b, "pb");
			else
				rotate(a, "ra");
			i++;
		}
		while (*b)
			push(b, a, "pa");
		bit++;
	}
}
