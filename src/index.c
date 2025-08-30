/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 19:30:40 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/02/15 15:53:32 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*get_next_min(t_list **stack)
{
	t_list	*cur;
	t_list	*min;
	int		has_min;

	min = NULL;
	has_min = 0;
	cur = *stack;
	if (cur)
	{
		while (cur)
		{
			if ((cur->index == -1) && (!has_min || cur->nb < min->nb))
			{
				min = cur;
				has_min = 1;
			}
			cur = cur->next;
		}
	}
	return (min);
}

int	get_min(t_list **stack, int nb)
{
	t_list	*cur;
	int		min;

	cur = *stack;
	min = cur->index;
	while (cur->next)
	{
		cur = cur->next;
		if ((cur->index < min) && cur->index != nb)
			min = cur->index;
	}
	return (min);
}

void	index_stack(t_list **stack)
{
	t_list	*cur;
	int		index;

	index = 0;
	cur = get_next_min(stack);
	while (cur)
	{
		cur->index = index++;
		cur = get_next_min(stack);
	}
}
