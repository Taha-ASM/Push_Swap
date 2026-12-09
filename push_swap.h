#ifndef PUSH_SWAP
#define PUSH_SWAP

typedef struct s_node
{
    int value;
    struct s_node *link;
} t_node;


#define INT_MAX 2147483647
#define INT_MIN -2147483648
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
int parsing(int ac,char **av);

#endif