/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   for_a.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:18:44 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:18:48 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

t_sort	ft_find_move(t_stack *s, int match);
void	ft_move_max(t_stack *s, t_stack *s1, t_sort i);
void	ft_send_to_a(t_stack *s, t_stack *s1, t_sort i);
void	ft_return_to_a(t_stack *s, t_stack *s1);

t_sort	ft_find_move(t_stack *stack, int match)
{
	t_sort	node;
	t_node	*current;

	current = stack->head;
	node.rotate = yes;
	node.index = 0;
	while (current != NULL)
	{
		if (current->index_sort == match)
		{
			node.index = current->index_pos;
			node.value = current->index_sort;
			if (node.index >= ft_get_middle(stack))
				node.rotate = no;
			return (node);
		}
		current = current->next;
	}
	return (node);
}

void	ft_move_max(t_stack *a, t_stack *b, t_sort instructions)
{
	while (b->head->index_sort != instructions.value)
	{
		if (instructions.rotate == yes)
			ft_rotate(b);
		else
			ft_reverse_rotate(b);
	}
	ft_push(b, a);
}

void	ft_send_to_a(t_stack *a, t_stack *b, t_sort instruct)
{
	t_node	*last;

	last = a->tail;
	if (last->index_sort < a->head->index_sort
		&& last->index_sort > instruct.value)
		ft_reverse_rotate(a);
	else if (b->head->index_sort == instruct.value)
		ft_push(b, a);
	else if (b->head->index_sort > last->index_sort)
	{
		ft_push(b, a);
		ft_rotate(a);
	}
	else
		ft_move_max(a, b, instruct);
}

void	ft_return_to_a(t_stack *a, t_stack *b)
{
	t_node	*last;
	t_sort	instructions;

	while (ft_stack_size(b) > 0)
	{
		instructions = ft_find_move(b, ft_get_max(b));
		ft_send_to_a(a, b, instructions);
	}
	last = a->tail;
	while (last->index_sort < a->head->index_sort)
	{
		ft_reverse_rotate(a);
		last = a->tail;
	}
}
