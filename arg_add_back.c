#include "push_swap.h"

static t_arg *last_arg(t_arg **head)
{
    t_arg *curr;

    curr = *head;
    if(!curr)
        return NULL;
    while(curr->next != NULL)
        curr = curr->next;
    return curr;
}

void arg_add_back(t_arg **head, t_arg *new)
{
    t_arg *curr;
    if(!head || !new)
        return ;
    if(!*head)
    {
        *head = new;
        return ;
    }
    curr = last_arg(head);
    curr->next = new;
}
