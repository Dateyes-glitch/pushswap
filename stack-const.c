/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack-const.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:57:08 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:57:56 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void			ft_insert_head(int index, t_stack *s, int data);
void			ft_insert_tail(int index, t_stack *s, int data);
void			ft_remove_head(t_stack *s, int data);
void			ft_remove_tail(t_stack *s, int data);

static t_node	*new_node(int index, int data, t_node *prev)
{
	t_node	*node;

	node = calloc(1, sizeof(t_node));
	ft_protect_malloc(node);
	node->index_sort = index;
	node->value = data;
	node->prev = prev;
	node->next = NULL;
	return (node);
}

void	ft_insert_head(int index, t_stack *stack, int data)
{
	t_node	*new;

	new = new_node(index, data, NULL);
	if (empty_stack(stack) || !stack->head || !stack->tail)
	{
		stack->head = new;
		stack->tail = new;
	}
	else
	{
		new->next = stack->head;
		stack->head->prev = new;
		stack->head = new;
	}
}

void	ft_insert_tail(int index, t_stack *stack, int data)
{
	if (stack->tail)
	{
		stack->tail->next = new_node(index, data, stack->tail);
		stack->tail = stack->tail->next;
	}
	else
	{
		stack->head = new_node(index, data, NULL);
		stack->tail = stack->head;
	}
}

void	ft_remove_head(t_stack *stack, int data)
{
	t_node	*rem_node;

	if (empty_stack(stack))
		return ;
	rem_node = stack->head;
	while (stack->head != NULL && stack->head->value == data)
	{
		stack->head = stack->head->next;
		if (stack->head != NULL)
			stack->head->prev = NULL;
		free(rem_node);
	}
}

void	ft_remove_tail(t_stack *stack, int data)
{
	t_node	*current;

	if (empty_stack(stack))
		return ;
	current = stack->tail;
	while (current && current->value == data)
	{
		stack->tail = current->prev;
		if (stack->tail)
			stack->tail->next = NULL;
		free(current);
		current = stack->tail;
	}
}
