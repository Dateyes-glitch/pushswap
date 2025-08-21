/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_funcs.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:22:59 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:26:51 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int	ft_get_middle(t_stack *s);
int	ft_get_min(t_stack *s);
int	ft_get_max(t_stack *s);
int	ft_get_third_max(t_stack *s);
int	ft_get_ratio(int length);

int	ft_get_ratio(int size)
{
	if (size < 10)
		return (1);
	else if (size < 100)
		return ((size - 10) * 0.04 + 1);
	else if (size < 500)
		return ((size - 100) * 0.02 + 14);
	else
		return ((size - 500) * 0.006 + 30);
}

int	ft_get_middle(t_stack *s)
{
	return (ft_stack_size(s) / 2);
}

int	ft_get_min(t_stack *s)
{
	t_node	*new;
	int		value;

	new = s->head;
	value = new->index_sort;
	while (new)
	{
		if (new->next != NULL && value > new->next->index_sort)
			value = new->next->index_sort;
		new = new->next;
	}
	return (value);
}

int	ft_get_max(t_stack *s)
{
	int		value;
	t_node	*new;

	new = s->head;
	value = new->index_sort;
	while (new)
	{
		if (new->next != NULL && value < new->next->index_sort)
			value = new->next->index_sort;
		new = new->next;
	}
	return (value);
}

int	ft_get_third_max(t_stack *s)
{
	t_node	*new;
	int		one;
	int		two;
	int		three;

	one = INT_MIN;
	two = INT_MIN;
	three = INT_MIN;
	new = s->head;
	continue_get_third_max(&one, &two, &three, new);
	return (three);
}
