/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:56:51 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/23 12:59:28 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int is_sorted(t_list *a)
{
    t_list *tmp = a;
    t_list *next;
    while(tmp)
    {
        next = tmp->next;
        while(next)
        {
            if(tmp->value > next->value)
                return 1;
            next = next->next;
        }
        tmp = tmp->next;
    }
    return 0;
}

// ./a.out 4 3 2 1