/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:30 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/25 13:26:08 by tait-si          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

//* librarys
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

//* linked list
typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*next;
}					t_list;

//* for macros Value
# define INT_MAX 2147483647
# define INT_MIN -2147483648
//* ftunction ft_printf
int					ft_printf(const char *format, ...);
int					ft_putstr(char *s);
int					ft_putchar(char c);
//* functions used
t_list				*new_node(int value);
void				ft_lstadd_front(t_list **head, t_list *new);
void				ft_lstadd_back(t_list **head, t_list *new);
unsigned int		ft_lstsize(t_list *head);
void				ft_lstclear(t_list **head);
unsigned int		ft_lstsize(t_list *head);
t_list				*ft_lstlast(t_list **head);
int					linker(int ac, char **av, t_list **a, int i);
int					check_valid_arg(int ac, char **av);
int					ft_strcmp(char *str1, char *str2);
int					check_duplicate(t_list *a);
ssize_t				ft_size_atoi(char *str);
double				disorder(t_list *a);
void				adaptive_decesion(double res, t_list **a, t_list **b);
int					is_sorted(t_list *a);
void				assign_index(t_list *stack);
//* operations functions
int					swap(t_list **stack, char *opr);
int					push(t_list **a, t_list **b, char *opr);
int					rotate(t_list **stack, char *opr);
int					rev_rotate(t_list **stack, char *opr);
//* algorithm algo
int					simple(t_list **a, t_list **b);
void				medium(t_list **a, t_list **b);
void				complex(t_list **a, t_list **b, unsigned int size);

#endif