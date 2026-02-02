/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 14:38:42 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 12:56:14 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*a;
	t_list	*newnode;
	void	*c;

	if (!lst || !del || !f)
		return (NULL);
	a = NULL;
	while (lst != NULL)
	{
		c = f(lst->content);
		newnode = ft_lstnew(c);
		if (!newnode)
		{
			del(a->content);
			ft_lstclear(&a, del);
			return (NULL);
		}
		ft_lstadd_back(&a, newnode);
		lst = lst->next;
	}
	return (a);
}
