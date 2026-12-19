/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 11:21:40 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/19 11:21:49 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_lstlast(t_list **head)
{
	t_list	*curr;

	curr = *head;
	if (!curr)
		return (NULL);
	while (curr->next != NULL)
		curr = curr->next;
	return (curr);
}
