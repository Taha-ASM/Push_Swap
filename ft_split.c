/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:33:40 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/13 10:57:35 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char *str, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && str[i] == c)
			i++;
		if (str[i])
			count++;
		while (str[i] && str[i] != c)
			i++;
	}
	return (count);
}

static char	*get_word(char *str, char c)
{
	char	*arr;
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (str[i] && str[i] != c)
		i++;
	arr = malloc(i + 1);
	if (!arr)
		return (NULL);
	while (j < i)
	{
		arr[j] = str[j];
		j++;
	}
	arr[i] = '\0';
	return (arr);
}

void my_free(char **res, int i)
{
    while(i > 0)
    {
        i--;
        free(res[i]);
    }
    free(res);
}

static int	fill_words(char **res, char *str, char c)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] && str[i] == c)
			i++;
		if (!str[i])
			break ;
		res[j] = get_word(str + i, c);
		if (!res[j])
		{
			my_free(res, j);
			return (0);
		}
		j++;
		while (str[i] && str[i] != c)
			i++;
	}
	res[j] = NULL;
	return (1);
}

char	**ft_split(char *str, char c)
{
	int		words;
	char	**res;

	if (!str)
		return (NULL);
	words = count_words(str, c);
	res = malloc(sizeof(char *) * (words + 1));
	if (!res)
		return (NULL);
	if (!fill_words(res, str, c))
		return (NULL);
	return (res);
}

int	main(void)
{
	char	*str = "taha ait si mhand";
	char	**res;
	int		i;

	res = ft_split(str, ' ');
	if (!res)
		return (1);
	i = 0;
	while (res[i])
	{
		printf("%s\n", res[i]);
		free(res[i]);
		i++;
	}
	free(res);
	return (0);
}