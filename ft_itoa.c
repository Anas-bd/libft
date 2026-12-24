/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 10:03:04 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/02 10:43:41 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	n_dicimal(long n)
{
	int	i;

	i = 0;
	if (n <= 0)
	{
		n = n * -1;
		i++;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static char	*ft_stri(char *str, long l, int n)
{
	if (l == 0)
	{
		str[0] = '0';
		str[1] = '\0';
		return (str);
	}
	if (l < 0)
	{
		str[0] = '-';
		l = l * -1;
	}
	while (l > 0)
	{
		str[--n] = l % 10 + '0';
		l = l / 10;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*p;
	long	l;
	char	*s;
	size_t	i;

	l = n;
	i = n_dicimal(l);
	p = malloc(sizeof(char) * (i + 1));
	if (!p)
		return (NULL);
	p[i] = '\0';
	s = ft_stri(p, l, i);
	return (s);
}
