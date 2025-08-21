/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:51:25 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 14:50:50 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

/*is_valid_num, is_valid_input, is_duplicated, */
t_b	ft_is_num(char *str)
{
	t_b	confirm;

	confirm = yes;
	if (ft_is_sign(*str))
		str++;
	if (*str == '\0')
		confirm = no;
	while (*str != '\0')
	{
		if (!ft_is_digit(*str))
			confirm = no;
		str++;
	}
	return (confirm);
}

t_b	ft_is_double(char **av)
{
	char	**cp;
	char	**an;

	cp = av;
	while (*cp)
	{
		an = cp + 1;
		while (*an)
		{
			if (ft_atoli(*cp) == ft_atoli(*an))
				return (no);
			an++;
		}
		cp++;
	}
	return (yes);
}

t_b	ft_is_int(char *av)
{
	long int	num;
	t_b			confirm;

	confirm = yes;
	num = ft_atoli(av);
	if (ft_is_max_min(num))
		confirm = no;
	return (confirm);
}

t_b	ft_passes(int ac, char **av)
{
	int		i;
	t_b		confirm;
	char	**cp;

	i = 0;
	confirm = yes;
	cp = av + 1;
	while (i < (ac - 1))
	{
		if (ft_is_num(cp[i]) == no || ft_is_int(cp[i]) == no)
		{
			confirm = no;
			break ;
		}
		i++;
	}
	if (ft_is_double(cp) == no)
		confirm = no;
	return (confirm);
}

t_b	ft_passes_v2(int ac, char **av)
{
	int		i;
	t_b		confirm;
	char	**cp;

	i = 0;
	confirm = yes;
	cp = av;
	while (i < ac)
	{
		if (ft_is_num(cp[i]) == no || ft_is_int(cp[i]) == no)
		{
			confirm = no;
			break ;
		}
		i++;
	}
	if (ft_is_double(cp) == no)
		confirm = no;
	return (confirm);
}
