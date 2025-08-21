/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   output.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:56:13 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:56:16 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

t_b		ft_swap_both(char *s1, char *s2);
t_b		ft_rotate_both(char *s1, char *s2);
t_b		ft_rrotate_both(char *s1, char *s2);
void	ft_print_op(char *s1, char *s2);
void	ft_print_it(char *s);

t_b	ft_swap_both(char *s1, char *s2)
{
	if ((!ft_strncmp(s1, "sa", 2) && !ft_strncmp(s2, "sb", 2))
		|| (!ft_strncmp(s1, "sb", 2) && !ft_strncmp(s2, "sa", 2)))
		return (yes);
	return (no);
}

t_b	ft_rotate_both(char *s1, char *s2)
{
	if ((!ft_strncmp(s1, "ra", 2) && !ft_strncmp(s2, "rb", 2))
		|| (!ft_strncmp(s1, "rb", 2) && !ft_strncmp(s2, "ra", 2)))
		return (yes);
	return (no);
}

t_b	ft_rrotate_both(char *s1, char *s2)
{
	if ((!ft_strncmp(s1, "rra", 3) && !ft_strncmp(s2, "rrb", 3))
		|| (!ft_strncmp(s1, "rrb", 3) && !ft_strncmp(s2, "rra", 3)))
		return (yes);
	return (no);
}

void	ft_print_op(char *s1, char *s2)
{
	if (ft_swap_both(s1, s2) == yes)
		ft_printf("ss\n");
	else if (ft_rotate_both(s1, s2) == yes)
		ft_printf("rr\n");
	else if (ft_rrotate_both(s1, s2) == yes)
		ft_printf("rrr\n");
}

void	ft_print_it(char *s)
{
	static char	*op;

	if (ft_strchr(s, ' ') && op)
	{
		ft_printf("%s\n", op);
		free(op);
	}
	else if (!op)
		op = ft_strdup(s);
	else if (ft_swap_both(op, s) == yes || ft_rotate_both(op, s) == yes
		|| ft_rrotate_both(op, s) == yes)
	{
		ft_print_op(op, s);
		free(op);
		op = NULL;
	}
	else
	{
		ft_printf("%s\n", op);
		free(op);
		op = ft_strdup(s);
	}
}
