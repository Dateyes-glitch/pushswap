/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper-func.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 12:36:26 by kforfoli          #+#    #+#             */
/*   Updated: 2024/07/13 12:36:28 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int		ft_atoi(char *str);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	*ft_strchr(const char *s, int c);
char	*ft_strdup(const char *s);

int	ft_atoi(char *str)
{
	int	res;
	int	sign;

	res = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	else if (*str == '+')
		str++;
	while (ft_is_digit(*str))
	{
		res = res * 10 + *str - '0';
		str++;
	}
	return (sign * res);
}

size_t	ft_strlen(const char *str)
{
	char	*cpy;
	int		i;

	cpy = (char *)str;
	i = 0;
	while (cpy[i])
		i++;
	return (i);
}

int	ft_strncmp(const char *str1, const char *str2, size_t n)
{
	unsigned char	*p_str1;
	unsigned char	*p_str2;
	size_t			i;

	p_str1 = (unsigned char *)str1;
	p_str2 = (unsigned char *)str2;
	i = 0;
	while ((p_str1[i] || p_str2[i]) && i < n)
	{
		if (p_str1[i] == p_str2[i])
			i++;
		else
			return (p_str1[i] - p_str2[i]);
	}
	return (0);
}

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	return (0);
}

char	*ft_strdup(const char *s1)
{
	char	*s2;
	size_t	i;

	i = 0;
	s2 = (char *)malloc((ft_strlen(s1) + 1) * sizeof(const char));
	if (!s2)
		return (NULL);
	while (s1[i])
	{
		s2[i] = s1[i];
		i++;
	}
	s2[i] = '\0';
	return ((char *)s2);
}
