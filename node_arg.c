/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_arg.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:02:44 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 10:02:45 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

static char	*ft_strdup(const char *s)
{
	char	*arr;
	int		len;
	size_t	i;

	len = ft_strlen(s);
	arr = malloc((len + 1) * 1);
	i = 0;
	while (s[i])
	{
		arr[i] = s[i];
		i++;
	}
	arr[i] = '\0';
	return (arr);
}

t_arg	*new_arg(char *value)
{
	t_arg	*arg;

	arg = malloc(sizeof(t_arg));
	if (!arg)
		return (NULL);
	arg->value = ft_strdup(value);
	if (!arg->value)
	{
		free(arg);
		return (NULL);
	}
	arg->next = NULL;
	return (arg);
}
