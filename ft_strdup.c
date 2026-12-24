/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 10:26:32 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/02 10:37:31 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	char	*dest;
	size_t	src_len;

	src_len = ft_strlen(src);
	dest = malloc(src_len * sizeof(char) + 1);
	if (!dest)
		return (NULL);
	ft_memcpy(dest, src, src_len);
	dest[src_len] = '\0';
	return (dest);
}
