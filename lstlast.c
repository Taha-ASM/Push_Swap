#include "push_swap.h"

t_node	*lstlast(t_node *head)
{
	if (head == NULL)
		return (NULL);
	while (head->link != NULL)
		head = head->link;
	return (head);
}