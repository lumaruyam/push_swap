/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   t_list.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 20:12:08 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/02/15 15:52:57 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_newlst(int nb)
{
	t_list	*new;

	new = (t_list *)malloc(sizeof(*new));
	if (!new)
		return (NULL);
	new->nb = nb;
	new->index = -1;
	new->next = NULL;
	return (new);
}

t_list	*ft_lstlast(t_list *head)
{
	t_list	*cur;

	cur = head;
	while (cur->next)
	{
		cur = cur->next;
		if (cur->next == NULL)
			return (cur);
	}
	return (cur);
}

void	ft_lstadd_back(t_list **stack, t_list *new)
{
	t_list	*n;

	if (*stack)
	{
		n = ft_lstlast(*stack);
		n->next = new;
		new->next = NULL;
	}
	else
	{
		*stack = new;
		(*stack)->next = NULL;
	}
}

void	printlst(t_list	*head)
{
	t_list	*cur;

	cur = head;
	while (cur)
	{
		ft_putnbr_fd(cur->nb, 1);
		ft_putendl_fd("\n", 1);
		cur = cur->next;
	}
}

void	make_stack(t_list **stack, int ac, char *av[])
{
	t_list	*new;
	char	**avs;
	int		i;

	i = 0;
	if (ac == 2)
		avs = ft_split(av[1], ' ');
	else
	{
		i = 1;
		avs = av;
	}
	while (avs[i])
	{
		new = ft_newlst(ft_atoi(avs[i]));
		ft_lstadd_back(stack, new);
		i++;
	}
	index_stack(stack);
	if (ac == 2)
		ft_free(avs);
}
