/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:20:30 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:21:38 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

char	*ft_strncpy(char *s1, char *s2, int n)
{
	int	i;

	i = 0;
	while (i < n && s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}

int	ft_count_words(char *str)
{
	int	i;
	int	wc;

	i = 0;
	wc = 0;
	while (str[i])
	{
		while (str[i] && is_space(str[i]))
			i++;
		if (str[i])
			wc++;
		while (str[i] && !is_space(str[i]))
			i++;
	}
	return (wc);
}

char	**ft_allocate_words(char *str, int wc)
{
	char	**out;
	int		i;
	int		start;
	int		index;

	i = 0;
	start = 0;
	index = 0;
	out = (char **)malloc(sizeof(char *) * (wc + 1));
	while (str[i])
	{
		while (str[i] && is_space(str[i]))
			i++;
		start = i;
		while (str[i] && !is_space(str[i]))
			i++;
		if (i > start)
		{
			out[index] = (char *)malloc(sizeof(char) * ((i - start) + 1));
			ft_strncpy(out[index++], &str[start], i - start);
		}
	}
	out[index] = NULL;
	return (out);
}

char	**ft_split(char *str)
{
	int	wc;

	wc = ft_count_words(str);
	return (ft_allocate_words(str, wc));
}
