/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 10:31:19 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/02 10:39:27 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	start_check(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (set[j] && s1[i] != set[j])
			j++;
		if (set[j] == '\0')
			break ;
		i++;
	}
	return (i);
}

static size_t	end_check(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;

	i = ft_strlen(s1);
	while (i > 0)
	{
		j = 0;
		while (set[j] && s1[i - 1] != set[j])
			j++;
		if (set[j] == '\0')
			break ;
		i--;
	}
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	start;
	size_t	end;
	char	*p;
	size_t	leng;

	if (!s1 || !set)
		return (NULL);
	start = start_check(s1, set);
	end = end_check(s1, set);
	if (end < start)
		leng = 0;
	else
		leng = end - start;
	p = malloc(sizeof(char) * (leng + 1));
	if (!p)
		return (NULL);
	i = 0;
	while (i < leng)
	{
		p[i] = s1[start + i];
		i++;
	}
	p[leng] = '\0';
	return (p);
}
