/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 13:09:05 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 13:05:05 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *a, int c)
{
	int		i;
	char	*b;

	b = (char *)a;
	i = 0;
	while (b[i])
	{
		if (b[i] == (char)c)
			return (&b[i]);
		else
			i++;
	}
	if ((char)c == 0)
		return (&b[i]);
	return (NULL);
}
