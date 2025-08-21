/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:50:58 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:50:59 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	ft_sort_big(t_stack *a, int len);
void	ft_sort_three(t_stack *s);

void	ft_sort_three(t_stack *stack)
{
	int	max_index;
	int	min_index;

	max_index = ft_get_max_index(stack);
	min_index = ft_get_min_index(stack);
	if (max_index == 2 && min_index == 1)
		ft_swap(stack);
	else if (max_index == 0 && min_index == 1)
		ft_rotate(stack);
	else if (max_index == 1 && min_index == 2)
		ft_reverse_rotate(stack);
	else if (max_index == 1 && min_index == 0)
	{
		ft_swap(stack);
		ft_rotate(stack);
	}
	else if (max_index == 0 && min_index == 2)
	{
		ft_swap(stack);
		ft_reverse_rotate(stack);
	}
}

void	ft_sort_big(t_stack *a, int length)
{
	t_stack	*b;

	b = new_stk('b');
	fill_b(a, b, length);
	ft_sort_three(a);
	ft_return_to_a(a, b);
	ft_clear_stack(b);
}
