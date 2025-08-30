/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 20:39:10 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/02/21 16:31:50 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	do_commands3(char *line, t_list **a, t_list **b)
{
	if (!(ft_strcmp(line, "rra")))
	{
		rrotate(a);
		return (0);
	}
	if (!(ft_strcmp(line, "rrb")))
	{
		rrotate(b);
		return (0);
	}
	if (!(ft_strcmp(line, "rrr")))
	{
		rrotate(a);
		rrotate(b);
		return (0);
	}
	return (1);
}

int	do_commands2(char *line, t_list **a, t_list **b)
{
	if (!(ft_strcmp(line, "pb")))
	{
		push(b, a);
		return (0);
	}
	if (!(ft_strcmp(line, "ra")))
	{
		rotate(a);
		return (0);
	}
	if (!(ft_strcmp(line, "rb")))
	{
		rotate(b);
		return (0);
	}
	if (!(ft_strcmp(line, "rr")))
	{
		rotate(a);
		rotate(b);
		return (0);
	}
	return (do_commands3(line, a, b));
}

int	do_commands(char *line, t_list **a, t_list **b)
{
	if (!(ft_strcmp(line, "sa")))
	{
		swap(a);
		return (0);
	}
	if (!(ft_strcmp(line, "sb")))
	{
		swap(b);
		return (0);
	}
	if (!(ft_strcmp(line, "ss")))
	{
		swap(a);
		swap(b);
		return (0);
	}
	if (!(ft_strcmp(line, "pa")))
	{
		push(a, b);
		return (0);
	}
	return (do_commands2(line, a, b));
}

void	put_res(t_list **a, t_list **b)
{
	if (is_sorted(a))
		ft_putendl_fd("OK", 1);
	else
		ft_putendl_fd("KO", 1);
	if (*a)
		free_stack(a);
	if (*b)
		free_stack(b);
	free(a);
	free(b);
}

int	main(int ac, char *av[])
{
	t_list	**a;
	t_list	**b;
	char	*line;

	if (ac < 2)
		return (0);
	a = (t_list **)malloc(sizeof(t_list));
	b = (t_list **)malloc(sizeof(t_list));
	if (!a || !b)
		return (-1);
	*a = NULL;
	*b = NULL;
	ft_check_avs(ac, av);
	make_stack(a, ac, av);
	while (get_next_line(0, &line))
	{
		if (do_commands(line, a, b))
		{
			free(line);
			ft_error("Error");
			return (-1);
		}
		free(line);
	}
	put_res(a, b);
}
