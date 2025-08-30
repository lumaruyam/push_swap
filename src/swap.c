/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 14:42:25 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/02/08 14:46:44 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap(t_list **stack)
{
	t_list	*cur;
	t_list	*next;
	int		tmp_nb;
	int		tmp_index;

	if (ft_lstsize(*stack) < 2)
		return (-1);
	cur = *stack;
	next = cur->next;
	if (!cur && !next)
		ft_error("Error occured while swapping");
	tmp_nb = cur->nb;
	tmp_index = cur->index;
	cur->nb = next->nb;
	cur->index = next->index;
	next->nb = tmp_nb;
	next->index = tmp_index;
	return (0);
}

int	sa(t_list **a)
{
	if (swap(a) == -1)
		return (-1);
	ft_putendl_fd("sa", 1);
	return (0);
}

int	sb(t_list **b)
{
	if (swap(b) == -1)
		return (-1);
	ft_putendl_fd("sb", 1);
	return (0);
}

int	ss(t_list **a, t_list **b)
{
	if ((ft_lstsize(*a) < 2) || (ft_lstsize(*b) < 2))
		return (-1);
	swap(a);
	swap(b);
	ft_putendl_fd("ss", 1);
	return (0);
}
