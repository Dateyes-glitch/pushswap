/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   for_b.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:19:17 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:19:19 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	ft_send_to_b(t_stack *a, t_stack *b, t_sort instruct, int limit)
{
	while (a->head->index_sort != instruct.value)
	{
		if (instruct.rotate == yes)
			ft_rotate(a);
		else
			ft_reverse_rotate(a);
	}
	ft_push(a, b);
	if (b->head->index_sort < limit)
		ft_rotate(b);
}

t_sort	ft_get_first_match(t_stack *stack, int ceiling)
{
	t_sort	first;
	t_node	*current;

	current = stack->head;
	first.rotate = yes;
	first.index = -1;
	while (current != NULL && current->index_pos <= ft_get_middle(stack))
	{
		if (current->index_sort < ceiling)
		{
			first.index = current->index_pos;
			first.value = current->index_sort;
			return (first);
		}
		current = current->next;
	}
	return (first);
}

t_sort	ft_get_last_match(t_stack *stack, int ceiling)
{
	t_sort	last;
	t_node	*current;

	current = stack->tail;
	last.rotate = no;
	last.index = -1;
	while (current != NULL && current->index_pos > ft_get_middle(stack))
	{
		if (current->index_sort < ceiling)
		{
			last.index = current->index_pos;
			last.value = current->index_sort;
		}
		current = current->prev;
	}
	return (last);
}

t_sort	ft_get_optimal_move(t_stack *stack, int ceiling)
{
	int		middle;
	t_sort	first;
	t_sort	last;

	first = ft_get_first_match(stack, ceiling);
	last = ft_get_last_match(stack, ceiling);
	middle = ft_get_middle(stack);
	if (first.index >= 0 && middle - first.index > last.index - middle)
		return (first);
	else
		return (last);
}

void	fill_b(t_stack *a, t_stack *b, int length)
{
	int		ceiling;
	int		ratio;
	t_sort	instructions;

	ratio = ft_get_ratio(length);
	ceiling = ft_get_min(a);
	while (ft_stack_size(a) > 3)
	{
		ceiling += (ratio * 2);
		if (ceiling > ft_get_third_max(a))
			ceiling = ft_get_third_max(a);
		instructions = ft_get_optimal_move(a, ceiling);
		while (instructions.index >= 0 && ft_stack_size(a) > 3)
		{
			ft_send_to_b(a, b, instructions, ceiling - ratio);
			instructions = ft_get_optimal_move(a, ceiling);
		}
	}
}
