#include "push_swap.h"

void	addback_node(t_node **head, t_node *node)
{
    t_node *current;
    if(head == NULL || node == NULL)
        return ;
    if(*head == NULL)
    {
        *head = node;
        return ;
    }
    current = lstlast(*head);
    current->link = node;
}