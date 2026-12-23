/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_calc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 01:07:00 by rhadani           #+#    #+#             */
/*   Updated: 2026/12/23 11:21:51 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_calc(t_list **head)
{
	t_list	*curr;
	t_list	*temp;
	int		count;

	if (!head || !*head)
		return ;
	curr = *head;
	while (curr)
	{
		temp = *head;
		count = 0;
		while (temp)
		{
			if (curr->value > temp->value)
				count++;
			temp = temp->next;
		}
		curr->index = count;
		curr = curr->next;
	}
}
