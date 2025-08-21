/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper-input.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:36:49 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:37:42 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int	ft_is_space(char x)
{
	if (x == ' ' || (x >= 9 && x <= 13))
		return (1);
	else
		return (0);
}

int	ft_is_sign(char x)
{
	if (x == '-' || x == '+')
		return (1);
	else
		return (0);
}

int	ft_is_digit(char x)
{
	if (x >= '0' && x <= '9')
		return (1);
	else
		return (0);
}

long int	ft_atoli(const char *x)
{
	long int	res;
	int			sign;

	res = 0;
	sign = 1;
	while (ft_is_space(*x))
		x++;
	if (ft_is_sign(*x))
	{
		if (*x == '-')
			sign = -1;
		x++;
	}
	while (ft_is_digit(*x))
	{
		res = res * 10 + *x - '0';
		x++;
	}
	return ((long int)sign * res);
}

int	ft_is_max_min(long int num)
{
	if (num > INT_MAX || num < INT_MIN)
		return (1);
	else
		return (0);
}
