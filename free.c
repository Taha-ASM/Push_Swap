/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:12 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/10 08:58:13 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_list(t_node **head)
{
	t_node	*tmp;

	if (head == NULL || *head == NULL)
		return ;
	while (*head != NULL)
	{
		tmp = (*head)->link;
		free(*head);
		*head = tmp;
	}
	*head = NULL;
}
