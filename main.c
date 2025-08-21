/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:52:45 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 14:53:07 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

t_stack	*init_stack(int length, char *argv[])
{
	t_stack	*stack;
	int		i;
	int		value;

	stack = new_stk('a');
	i = 0;
	while (i < length)
	{
		value = ft_atoi(argv[i]);
		ft_insert_tail(i, stack, value);
		i++;
	}
	ft_indexing_sort(stack);
	ft_index_ac(stack);
	return (stack);
}

void	push_swap(int length, char *argv[])
{
	t_stack	*a;

	a = init_stack(length, argv);
	if (ft_is_sorted(a) == yes)
	{
		ft_clear_stack(a);
		return ;
	}
	else if (length <= 3)
		ft_sort_three(a);
	else
		ft_sort_big(a, length);
	ft_print_it(" ");
	ft_clear_stack(a);
}

void	push_swap_v2(char *arg)
{
	char	**split_args;
	int		split_length;
	int		i;

	split_args = ft_split(arg);
	split_length = 0;
	while (split_args[split_length] != NULL)
		split_length++;
	if (ft_passes_v2(split_length, split_args) == yes)
		push_swap(split_length, split_args);
	else
		ft_printf("Error\n");
	i = 0;
	while (split_args[i] != NULL)
	{
		free(split_args[i]);
		i++;
	}
	free(split_args);
}

int	main(int argc, char *argv[])
{
	if (argc <= 1)
		return (0);
	else if (argc == 2 && *argv[1] != '\0' && !ft_is_space(*argv[1]))
		push_swap_v2(argv[1]);
	else
	{
		if (ft_passes(argc, argv) == yes)
			push_swap(argc - 1, argv + 1);
		else
			ft_printf("Error\n");
	}
	return (0);
}
