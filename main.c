/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/19 11:55:48 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// static int	which_flags(char **av)
// {
// 	int	c;

// 	c = 0;
// 	if (av[1][0] == '-' && av[1][1] == '-' && av[1][2] != '\0')
// 	{
// 		if (ft_strcmp(av[1] + 2, "simple"))
// 			c = 10;
// 		if (ft_strcmp(av[1] + 2, "medium"))
// 			c = 20;
// 		if (ft_strcmp(av[1] + 2, "complex"))
// 			c = 30;
// 		if (ft_strcmp(av[1] + 2, "adaptive"))
// 			c = 40;
// 	}
// 	return (c);
// }

// static void    decision(t_list **a, t_list **b, int c)
// {
//     if (c == 10)
//         simple_algo(a, b); //* lowe disorder
//     if (c == 20)
//         medium_algo(a, b); //* medium disorder
//     if (c == 30)
//         hd(a, b); //* hard disorder
//     if (c == 0 || c == 40)
//         adp(a, b);  //* adaptive disorder
// }

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;

	a = NULL;
	b = NULL;
	// int c = which_flags(av); //todo: coming soon...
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
	// decision(&a, &b, c);
	ft_lstclear(&a);
	return (0);
}

// todo: disorder function
// todo: flag bench
// todo: last task bonus