/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_add_back.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:03:56 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/14 10:03:57 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_arg	*last_arg(t_arg **head)
{
	t_arg	*curr;

	curr = *head;
	if (!curr)
		return (NULL);
	while (curr->next != NULL)
		curr = curr->next;
	return (curr);
}

void	arg_add_back(t_arg **head, t_arg *new)
{
	t_arg	*curr;

	if (!head || !new)
		return ;
	if (!*head)
	{
		*head = new;
		return ;
	}
	curr = last_arg(head);
	curr->next = new;
}
