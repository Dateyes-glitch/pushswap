/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:55:08 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:55:09 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	ft_rotate(t_stack *s);
void	ft_reverse_rotate(t_stack *s);
void	ft_swap(t_stack *s);
void	ft_push(t_stack *to_push_from, t_stack *to_push_to);

void	ft_rotate(t_stack *s)
{
	char	c;
	int		new;
	int		index;

	if (s == NULL || ft_stack_size(s) < 2)
		return ;
	if (ft_stack_size(s) >= 2)
	{
		new = s->head->value;
		index = s->head->index_sort;
		ft_insert_tail(index, s, new);
		ft_remove_head(s, s->head->value);
		ft_index_ac(s);
		c = s->id;
		if (c == 'a')
			ft_print_it("ra");
		else
			ft_print_it("rb");
	}
}

void	ft_reverse_rotate(t_stack *s)
{
	char	c;
	int		new;
	int		index;

	if (s->head == NULL || s->head->next == NULL || ft_stack_size(s) < 2)
		return ;
	if (ft_stack_size(s) >= 2)
	{
		new = s->tail->value;
		index = s->tail->index_sort;
		c = s->id;
		ft_insert_head(index, s, new);
		ft_remove_tail(s, s->tail->value);
		ft_index_ac(s);
		if (c == 'a')
			ft_print_it("rra");
		else
			ft_print_it("rrb");
	}
}

void	ft_push(t_stack *to_push_from, t_stack *to_push_to)
{
	int		new_value;
	int		index;
	char	stack_id;

	if (to_push_from == NULL || to_push_from->head == NULL)
		return ;
	new_value = to_push_from->head->value;
	index = to_push_from->head->index_sort;
	ft_insert_head(index, to_push_to, new_value);
	ft_remove_head(to_push_from, new_value);
	stack_id = to_push_to->id;
	ft_index_ac(to_push_from);
	ft_index_ac(to_push_to);
	if (stack_id == 'a')
		ft_print_it("pa");
	else
		ft_print_it("pb");
}

void	ft_swap(t_stack *s)
{
	int		first_value;
	int		second_value;
	int		first_index;
	int		second_index;
	char	stack_id;

	if (ft_stack_size(s) < 2 || s->head == NULL || s->head->next == NULL)
		return ;
	first_value = s->head->value;
	second_value = s->head->next->value;
	first_index = s->head->index_sort;
	second_index = s->head->next->index_sort;
	s->head->value = second_value;
	s->head->next->value = first_value;
	s->head->index_sort = second_index;
	s->head->next->index_sort = first_index;
	stack_id = s->id;
	ft_index_ac(s);
	if (stack_id == 'a')
		ft_print_it("sa");
	else
		ft_print_it("sb");
}
