/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 19:30:14 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/03/22 19:07:28 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(char *msg)
{
	ft_putendl_fd(msg, 1);
	exit (0);
}

void	ft_free(char **str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	while (i >= 0)
		free(str[i--]);
	free(str);
}

int	is_sorted(t_list **stack)
{
	t_list	*cur;

	cur = *stack;
	while (cur && cur->next)
	{
		if (cur->nb > cur->next->nb)
			return (0);
		cur = cur->next;
	}
	return (1);
}

int	get_distance(t_list	**stack, int index)
{
	t_list	*cur;
	int		distance;

	distance = 0;
	cur = *stack;
	while (cur)
	{
		if (cur->index == index)
			break ;
		distance++;
		cur = cur->next;
	}
	return (distance);
}

void	free_stack(t_list **stack)
{
	t_list	*cur;
	t_list	*tmp;

	cur = *stack;
	while (cur)
	{
		tmp = cur;
		cur = cur->next;
		free(tmp);
	}
	free(stack);
}
