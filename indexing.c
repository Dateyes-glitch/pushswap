/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:29:19 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:29:30 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	ft_indexing_sort(t_stack *s); // ie map_number
void	ft_index_ac(t_stack *s);
int		ft_get_max_index(t_stack *s);
int		ft_get_min_index(t_stack *s);
t_b		ft_is_sorted(t_stack *s);

void	ft_indexing_sort(t_stack *s)
{
	t_node	*new;
	int		i;
	t_node	*new_cpy;

	new = s->head;
	while (new)
	{
		i = 0;
		new_cpy = s->head;
		while (new_cpy)
		{
			if (new_cpy->value <= new->value)
				i++;
			new_cpy = new_cpy->next;
		}
		new->index_sort = i;
		new = new->next;
	}
}

void	ft_index_ac(t_stack *stack)
{
	t_node	*temp;
	int		i;

	i = 0;
	temp = stack->head;
	while (temp)
	{
		temp->index_pos = i;
		temp = temp->next;
		i++;
	}
}

t_b	ft_is_sorted(t_stack *stack)
{
	t_node	*new;

	new = stack->head;
	while (new->next)
	{
		if (new->value > new->next->value)
			return (no);
		new = new->next;
	}
	return (yes);
}

int	ft_get_max_index(t_stack *stk)
{
	int		value;
	int		index;
	t_node	*new;

	new = stk->head;
	value = new->index_sort;
	index = new->index_pos;
	while (new)
	{
		if (value < new->index_sort)
		{
			value = new->index_sort;
			index = new->index_pos;
		}
		new = new->next;
	}
	return (index);
}

int	ft_get_min_index(t_stack *stk)
{
	t_node	*new;
	int		value;
	int		index;

	new = stk->head;
	value = new->index_sort;
	index = new->index_pos;
	while (new)
	{
		if (value > new->index_sort)
		{
			value = new->index_sort;
			index = new->index_pos;
		}
		new = new->next;
	}
	return (index);
}
