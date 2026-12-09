#include "push_swap.h"

int	list_has_duplicate(t_node *head, int val)
{
    t_node *tmp;
    tmp = head;
    while(tmp != NULL)
    {
        if(tmp->value == val)
            return 1;
        tmp = tmp->link;
    }
    return 0;
}