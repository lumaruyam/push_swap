/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 17:26:48 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/03/22 19:39:46 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_stack(t_list **a, t_list **b)
{
	if (ft_lstsize(*a) <= 5)
		simple_sort(a, b);
	else
		radix_sort(a, b);
}

int	main(int ac, char *av[])
{
	t_list	**a;
	t_list	**b;

	if (ac < 2)
		return (-1);
	ft_check_avs(ac, av);
	a = (t_list **)malloc(sizeof(t_list));
	b = (t_list **)malloc(sizeof(t_list));
	*a = NULL;
	*b = NULL;
	make_stack(a, ac, av);
	if (is_sorted(a))
	{
		free_stack(a);
		free_stack(b);
		return (0);
	}
	sort_stack(a, b);
	free_stack(a);
	free_stack(b);
	return (0);
}
