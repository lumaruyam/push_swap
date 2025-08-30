/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/26 19:36:45 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/02/08 17:11:04 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rrotate(t_list **stack)
{
	t_list	*cur;
	t_list	*tail;

	if (ft_lstsize(*stack) < 2)
		return (-1);
	cur = *stack;
	tail = ft_lstlast(cur);
	while (cur)
	{
		if (cur->next->next == NULL)
		{
			cur->next = NULL;
			break ;
		}
		cur = cur->next;
	}
	tail->next = *stack;
	*stack = tail;
	return (0);
}

int	rra(t_list **a)
{
	if (rrotate(a) == -1)
		return (-1);
	ft_putendl_fd("rra", 1);
	return (0);
}

int	rrb(t_list **b)
{
	if (rrotate(b) == -1)
		return (-1);
	ft_putendl_fd("rrb", 1);
	return (0);
}

int	rrr(t_list **a, t_list **b)
{
	if ((ft_lstsize(*a) < 2) || (ft_lstsize(*b) < 2))
		return (-1);
	rrotate(a);
	rrotate(b);
	ft_putendl_fd("rrr", 1);
	return (0);
}
