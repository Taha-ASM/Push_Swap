#include "push_swap.h"

t_node *new_node(int val)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if(!node)
        return NULL;
    node->value = val;
    node->link = NULL;
    return node;
}