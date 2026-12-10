/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   addback_node.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:07 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/10 08:58:08 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	addback_node(t_node **head, t_node *node)
{
	t_node	*current;

	if (head == NULL || node == NULL)
		return ;
	if (*head == NULL)
	{
		*head = node;
		return ;
	}
	current = lstlast(*head);
	current->link = node;
}
