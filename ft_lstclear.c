/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 10:13:48 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/02 10:41:25 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;
	t_list	*con;

	if (!lst || !del)
		return ;
	con = *lst;
	while (con)
	{
		temp = con->next;
		del(con->content);
		free(con);
		con = temp;
	}
	*lst = NULL;
}
