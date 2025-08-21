/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_funcs_m.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:32:01 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:32:03 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	continue_get_third_max(int *one, int *two, int *three, t_node *new)
{
	while (new)
	{
		if (new->index_sort > *one)
		{
			*three = *two;
			*two = *one;
			*one = new->index_sort;
		}
		else if (new->index_sort > *two)
		{
			*three = *two;
			*two = new->index_sort;
		}
		else if (new->index_sort > *three)
			*three = new->index_sort;
		new = new->next;
	}
}

int	ft_stack_size(t_stack *s)
{
	int		i;
	t_node	*new;

	i = 0;
	new = s->head;
	while (new)
	{
		i++;
		new = new->next;
	}
	return (i);
}
// int max(int a, int b)
// {
//     if (a > b)
//         return a;
//     else
//         return b;
// }

// int find_max(int a, int b, int c)
// {
//     int max_ab;

//     max_ab = max(a, b);
//     if (max_ab > c)
//         return max_ab;
//     else
//         return c;
// }

// void update_max(int index_sort, int *one, int *two, int *three)
// {
//     if (index_sort > *one)
//     {
//         *three = *two;
//         *two = *one;
//         *one = index_sort;
//     }
//     else if (index_sort > *two)
//     {
//         *three = *two;
//         *two = index_sort;
//     }
//     else if (index_sort > *three)
//     {
//         *three = index_sort;
//     }
// }

// int ft_get_third_max(t_stack *s)
// {
//     int one;
//     int two;
//     int three;
//     t_node *new;

//     one = INT_MIN;
//     two = INT_MIN;
//     three = INT_MIN;
//     new = s->head;
//     while (new != NULL)
//     {
//         update_max(new->index_sort, &one, &two, &three);
//         new = new->next;
//     }

//     return find_max(one, two, three);
// }
