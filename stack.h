/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 13:03:14 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 13:04:09 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include "ft_printf/ft_printf.h"
# include <assert.h>
# include <fcntl.h>
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef enum s_boolean
{
	yes,
	no
}					t_b;

typedef struct s_node
{
	int				index_pos;
	int				index_sort;
	int				value;
	struct s_node	*prev;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	char			id;
	t_node			*head;
	t_node			*tail;
}					t_stack;

typedef struct s_sort
{
	int				value;
	int				index;
	t_b				rotate;
}					t_sort;

// init
t_stack				*new_stk(char c);
t_b					empty_stack(t_stack *s);

// helper
void				ft_protect_malloc(void *ptr);
int					ft_stack_size(t_stack *s);
int					ft_get_middle(t_stack *s);
int					ft_get_min(t_stack *s);
int					ft_get_max(t_stack *s);
int					ft_get_third_max(t_stack *s);
void				continue_get_third_max(int *one, int *two, int *three,
						t_node *new);
int					ft_get_ratio(int length);
void				ft_indexing_sort(t_stack *s); // ie map_number
void				ft_index_ac(t_stack *s);
void				clear_stack(t_stack *s);
void				print_cmd(char *str);
// operations
void				ft_rotate(t_stack *s);
void				ft_reverse_rotate(t_stack *s);
void				ft_swap(t_stack *s);
void				ft_push(t_stack *to_push_from, t_stack *to_push_to);
void				continue_get_third_max(int *one, int *two, int *three,
						t_node *new);
// 4operations
void				ft_insert_head(int index, t_stack *s, int data);
void				ft_insert_tail(int index, t_stack *s, int data);
void				ft_remove_head(t_stack *s, int data);
void				ft_remove_tail(t_stack *s, int data);

// xtras-general
int					ft_atoi(char *str);
int					ft_strncmp(const char *s1, const char *s2, size_t n);
char				*ft_strchr(const char *s, int c);
char				*ft_strdup(const char *s);

// ft_printf

// xtras-fill_b
void				ft_send_to_b(t_stack *s, t_stack *s1, t_sort i, int lim);
t_sort				ft_get_first_match(t_stack *s, int ceiling);
t_sort				ft_get_last_match(t_stack *s, int ceiling);
t_sort				ft_get_optimal_move(t_stack *s, int ceiling);
void				fill_b(t_stack *a, t_stack *b, int length);

// xtras--is_sorted
t_b					ft_is_sorted(t_stack *s);

// print-cmd/optimization
t_b					ft_swap_both(char *s1, char *s2);
t_b					ft_rotate_both(char *s1, char *s2);
t_b					ft_rrotate_both(char *s1, char *s2);
void				ft_print_op(char *s1, char *s2);
void				ft_print_it(char *s);

// xtras-send_to_a
t_sort				ft_find_move(t_stack *s, int match);
void				ft_move_max(t_stack *s, t_stack *s1, t_sort i);
void				ft_send_to_a(t_stack *s, t_stack *s1, t_sort i);
void				ft_return_to_a(t_stack *s, t_stack *s1);

// sorting
void				ft_sort_big(t_stack *a, int len);
// ft_sort_three
int					ft_get_max_index(t_stack *s);
int					ft_get_min_index(t_stack *s);
void				ft_sort_three(t_stack *s);

// stack-construction
void				ft_insert_head(int index, t_stack *s, int data);
void				ft_insert_tail(int index, t_stack *s, int data);
void				ft_remove_head(t_stack *s, int data);
void				ft_remove_tail(t_stack *s, int data);

//
void				ft_clear_stack(t_stack *s);

// input
int					ft_is_space(char x);
int					ft_is_sign(char x);
int					ft_is_digit(char x);
long int			ft_atoli(const char *x);
void				ft_protect_malloc(void *x);
int					ft_is_max_min(long int num);
t_b					ft_passes(int ac, char **av);
t_b					ft_passes_v2(int ac, char **av);
// void print_stack(t_stack *stack);
char				**ft_split(char *str);

#endif
