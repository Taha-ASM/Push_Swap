/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/22 10:12:46 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	which_flags(int ac, char **av)
{
	int	c;

	c = 0;
	if (ac > 2 && av[1][0] == '-' && av[1][1] == '-' && av[1][2] != '\0')
	{
		if (ft_strcmp(av[1] + 2, "simple"))
			c = 10;
		else if (ft_strcmp(av[1] + 2, "medium"))
			c = 20;
		else if (ft_strcmp(av[1] + 2, "complex"))
			c = 30;
		else if (ft_strcmp(av[1] + 2, "adaptive"))
			c = 40;
	}
	return (c);
}

static void	decision(t_list **a, t_list **b, int c)
{
	double tmp;
	if (c == 10 || ft_lstsize(*a) <= 5)
		simple(a, b);
	// else if (c == 20)		//todo: rida dyawlk hado
	//     medium_algo(a, b);)	//todo: rida dyawlk hado
	// else if (c == 30))		//todo: rida dyawlk hado
	//     complex_algo(a, b);)	//todo: rida dyawlk hado
	else if (c == 0 || c == 40)
	{
		tmp = disorder(a);
		adaptive_decesion(tmp, a, b);
	}
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;
	int		c;

	a = NULL;
	b = NULL;
	c = which_flags(ac, av);
	if (ac < 2)
		return (0);
	if (!check_valid_arg(ac, av))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (!linker(ac, av, &a, 1) || !check_duplicate(a))
	{
		write(2, "Error\n", 6);
		ft_lstclear(&a);
		return (1);
	}
	decision(&a, &b, c);
	ft_lstclear(&a);
	return (0);
}

// while(a->next) //* just for testing is it sorted
// {
// 	printf("%d -> ", *(int *)(a)->value);
// 	a = a->next;
// }
// printf("%d\n", *(int *)a->value);