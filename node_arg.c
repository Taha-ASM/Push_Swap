#include "push_swap.h"

t_arg *new_arg(char *value)
{
    t_arg *arg;

    arg = malloc(sizeof(t_arg));
    if(!arg)
        return NULL;
    arg->value = value;
    arg->next = NULL;
    return arg;
}
