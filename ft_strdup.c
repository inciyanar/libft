/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 13:19:08 by incyanar          #+#    #+#             */
/*   Updated: 2026/01/31 11:02:19 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	a;
	size_t	i;
	char	*c;

	i = 0;
	a = ft_strlen(s);
	c = (char *)malloc((a + 1) * sizeof(char));
	if (!c)
		return (NULL);
	while (i < a)
	{
		c[i] = s[i];
		i++;
	}
	c[i] = '\0';
	return (c);
}
