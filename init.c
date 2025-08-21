/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:50:29 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 14:06:25 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

t_stack	*new_stk(char c)
{
	t_stack	*s;

	s = malloc(sizeof(t_stack));
	ft_protect_malloc(s);
	s->head = NULL;
	s->tail = NULL;
	s->id = c;
	return (s);
}

t_b	empty_stack(t_stack *s)
{
	return (s->head == yes);
}

void	ft_reverse_stack(t_stack *s)
{
	t_node	*new;
	t_node	*old_prev;

	if (empty_stack(s))
		return ;
	s->head = s->tail;
	new = s->head;
	while (new->prev)
	{
		old_prev = new->prev;
		new->prev = new->next;
		new->next = old_prev;
		new = new->next;
	}
	s->tail = new;
	s->tail->prev = s->tail->next;
	s->tail->next = NULL;
}
// void print_stack(t_stack *stack)
// {
//     if (!empty_stack(stack))
//     {
//         printf("%i\n", stack->head->value);
//         t_node *curr = stack->head->next;
//         while(curr)
//         {
//             int value = curr->value;
//             printf("%i\n", value);
//             curr = curr->next;
//         }
//     }
//     printf("\n");
// }
