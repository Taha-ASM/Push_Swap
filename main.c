/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:23 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/16 11:19:05 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int    flags(char **av)
{
    int    c;

    c = 0;
    if (av[1][0] == '-' && av[1][1] == '-' && av[1][2] != '\0')
    {
        if (av[1][2] == 's')
            c = 10;
        if (av[1][2] == 'm')
            c = 20;
        if (av[1][2] == 'c')
            c = 30;
        if (av[1][2] == 'a')
            c = 40;
    }
    return (c);
}

static int    check_valid_str(char **av)
{
    int    j;
    int    i;

    i = 1;
    if (av[1][0] == '-' && av[1][1] == '-' && av[1][2] != '\0')
        i = 2;
    while (av[i])
    {
        j = 0;
        if (av[i][j] == '\0')
            return (0);
        if ((av[i][0] == '+' || av[i][0] == '-') && av[i][1] != '\0')
            j++;
        while (av[i][j])
        {
            if ('0' > av[i][j] || av[i][j] > '9')
                return (0);
            j++;
        }
        i++;
    }
    return (1);
}

// static void    decision(t_list **a, t_list **b, int c)
// {
//     if (c == 10)
//         lowd(a, b); //* lowe disorder
//     if (c == 20)
//         md(a, b); //* medium disorder
//     if (c == 30)
//         hd(a, b); //* hard disorder
//     if (c == 0 || c == 40)
//         adp(a, b);  //* adaptive disorder
// }

int    main(int ac, char **av)
{
    int        c;
    t_list    *a;
    t_list    *b;

    if (ac == 1)
        return (0);
    a = NULL;
    b = NULL;
    c = flags(av);
    if (!check_valid_str(av))
    {
        write(2, "Error\n", 6);
        return (1);
    }
    if (!linker(ac, av, &a, 1) || !ft_check_duplicate(a))
    {
        ft_lstclear(&a);
        write(2, "Error\n", 6);
        return (1);
    }
    // decision(&a, &b, c);
    ft_lstclear(&a);
    return (0);
}
