/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_valid_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:19 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/10 09:13:35 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(const char *s)
{
	int		i;
	int		sign;
	long	val;

	if (!s || s[0] == '\0')
		return (0);
	(1) && (i = 0, sign = 1, val = 0);
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	if (s[i] == '\0')
		return (0);
	while (s[i] != '\0')
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		val = val * 10 + (s[i] - '0');
		if ((sign == 1 && val > INT_MAX) || (sign == -1 && -val < INT_MIN))
			return (0);
		i++;
	}
	return (1);
}
