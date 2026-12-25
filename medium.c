/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:42:57 by rhadani           #+#    #+#             */
/*   Updated: 2026/12/25 13:24:55 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int    chunk_root(int size)
{
    int    i;

    i = 1;
    while ((long)i * i < size)
        i++;
    return (i);
}

static void    push_chunk(t_list **a, t_list **b, int start, int end)
{
    int    pushed;
    int    target;
    int    middle;

    if (!a || !*a || !b)
        return ;
    pushed = 0;
    target = end - start + 1;
    middle = (start + end) / 2;
    while (pushed < target && *a)
    {
        if ((*a)->index >= start && (*a)->index <= end)
        {
            push(a, b, "pb");
            if ((*b)->index < middle)
                rotate(b, "rb");
            pushed++;
        }
        else
            rotate(a, "ra");
    }
}
static int    max_index(t_list *b, int size)
{
    t_list  *node;
    int     i;
    int     max;
    int     index;

    if (!b || size <= 0)
        return (-1);
    node = b;
    i = 0;
    max = node->index;
    index = 0;
    while (i < size && node)
    {
        if (node->index > max)
        {
            max = node->index;
            index = i;
        }
        node = node->next;
        i++;
    }
    return (index);
}
static void push_max_to_a(t_list **a, t_list **b, unsigned int index)
{
    unsigned int i;
    unsigned int rev;
    
    if (!a || !b || !*b || index < 0)
        return ;
    i = 0;
    rev = ft_lstsize(*b) - index;
    if (index <= ft_lstsize(*b) / 2)
    {
        while (i < index)
        {
            rotate(b, "rb");
            i++;
        }
    }
    else
    {
        while (i < rev)
        {
            rev_rotate(b, "rrb");
            i++;
        }
    }
    push(b, a, "pa");
}
void    medium(t_list **a, t_list **b)
{
    int    start;
    int    end;
    unsigned int    index;
    int    total;
    int    chunk_size;

    total = ft_lstsize(*a);
    start = 0;
    chunk_size = chunk_root(total);
    while (start < total)
    {
        end = start + chunk_size - 1;
        if (end >= total)
            end = total - 1;
        push_chunk(a, b, start, end);
        start = end + 1;
    }
    while (ft_lstsize(*b) > 0)
    {
        index = max_index(*b, ft_lstsize(*b));
        push_max_to_a(a, b, index);
    }
}
