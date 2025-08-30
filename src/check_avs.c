/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_avs.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 21:18:25 by lulmaruy          #+#    #+#             */
/*   Updated: 2025/02/09 18:41:10 by lulmaruy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_contains(int n, char *av[], int i)
{
	i++;
	while (av[i])
	{
		if (ft_atoi(av[i]) == n)
			return (1);
		i++;
	}
	return (0);
}

static int	ft_isnb(char *n)
{
	int	i;

	i = 0;
	if (!n[i])
		return (0);
	if (n[0] == '-' || n[0] == '+')
		i++;
	while (n[i])
	{
		if (!ft_isdigit(n[i]))
			return (0);
		i++;
	}
	return (1);
}

static void	ft_validate(char *s, char **avs, int i, int ac)
{
	long	tmp;

	tmp = ft_atoi(s);
	if (!ft_isnb(s) || ft_contains(tmp, avs, i))
	{
		if (ac == 2)
			ft_free(avs);
		ft_error("Error");
	}
	if (tmp < -2147483648 || tmp > 2147483647)
	{
		if (ac == 2)
			ft_free(avs);
		ft_error("Error");
	}
}

void	ft_check_avs(int ac, char *av[])
{
	int		i;
	char	**avs;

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
		ft_validate(avs[i], avs, i, ac);
		i++;
	}
	if (ac == 2)
		ft_free(avs);
}
