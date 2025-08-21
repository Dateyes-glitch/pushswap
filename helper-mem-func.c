/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper-mem-func.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:50:11 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 14:05:40 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	ft_protect_malloc(void *x)
{
	if (!x)
	{
		ft_printf("malloc failed");
		exit(EXIT_FAILURE);
	}
}

void	ft_clear_stack(t_stack *s)
{
	t_node	*new;
	t_node	*next;

	new = s->head;
	while (new)
	{
		next = new->next;
		free(new);
		new = next;
	}
	free(s);
}
