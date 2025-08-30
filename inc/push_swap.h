/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 17:11:00 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/02/14 21:07:35 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>
# include <limits.h>
# include <stdlib.h>
# include "../libft/libft.h"

t_list	*ft_newlst(int nb);
t_list	*ft_lstlast(t_list *head);
void	printlst(t_list	*head);
void	ft_lstadd_back(t_list **stack, t_list *new);
void	index_stack(t_list **stack);

void	make_stack(t_list **stack, int ac, char *av[]);
void	ft_error(char *msg);
void	ft_free(char **str);
int		is_sorted(t_list **stack);
int		get_distance(t_list	**stack, int index);
void	free_stack(t_list **stack);
void	ft_check_avs(int ac, char *av[]);
int		get_min(t_list **stack, int nb);

void	sort_5(t_list **a, t_list **b);
void	radix_sort(t_list **a, t_list **b);
void	simple_sort(t_list **a, t_list **b);

int		swap(t_list **stack);
int		sa(t_list **a);
int		sb(t_list **b);
int		ss(t_list **a, t_list **b);
int		push(t_list **stack_to, t_list **stack_from);
int		pa(t_list **a, t_list **b);
int		pb(t_list **a, t_list **b);
int		rotate(t_list **stack);
int		ra(t_list **a);
int		rb(t_list **b);
int		rr(t_list **a, t_list **b);
int		rrotate(t_list **stack);
int		rra(t_list **a);
int		rrb(t_list **b);
int		rrr(t_list **a, t_list **b);

#endif
