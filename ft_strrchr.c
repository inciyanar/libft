/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 13:09:05 by incyanar          #+#    #+#             */
/*   Updated: 2026/01/31 11:46:25 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		j;
	char	*a;

	j = 0;
	while (s[j])
		j++;
	a = (char *)s;
	while (j >= 0)
	{
		if (a[j] == (char)c)
			return ((char *)&a[j]);
		j--;
	}
	if (c == 0)
		return (&a[j]);
	return (NULL);
}
