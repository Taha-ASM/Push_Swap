/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:03:56 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/16 11:20:44 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*ft_lstlast(t_list **head)
{
	t_list	*curr;

	curr = *head;
	if (!curr)
		return (NULL);
	while (curr->next != NULL)
		curr = curr->next;
	return (curr);
}

void	ft_lstadd_back(t_list **head, t_list *new)
{
	t_list	*curr;

	if (!head || !new)
		return ;
	if (!*head)
	{
		*head = new;
		return ;
	}
	curr = ft_lstlast(head);
	curr->next = new;
}
