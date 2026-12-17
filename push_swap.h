/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tait-si <tait-si@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 08:58:30 by tait-si           #+#    #+#             */
/*   Updated: 2026/12/17 16:52:26 by tait-si          ###   ########.fr       */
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
	void			*value;
	struct s_list	*next;
}					t_list;

//* for macros Value
# define INT_MAX 2147483647
# define INT_MIN -2147483648

//* functions used
ssize_t				ft_size_atoi(char *str);
void				ft_lstadd_back(t_list **head, t_list *new);
t_list				*new_node(void *value);
void				ft_lstclear(t_list **head);
int					ft_check_duplicate(t_list *head);
int					is_valid_string(char *str);
int					linker(int ac, char **av, t_list **head, int i);
int					ft_printf(const char *format, ...);
char				**ft_split(char const *s, char c);
int					ft_putstr(char *s);
int					ft_putchar(char c);
int					ft_strcmp(char *s1, char *s2);
void				ft_lstadd_front(t_list **head, t_list *new);
//* operations functions
void				swap(t_list **a, t_list **b, char opr);

#endif