/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 13:00:04 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 12:58:39 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	a;
	size_t	b;
	size_t	i;
	size_t	j;
	char	*new;

	if (!s1 || !s2)
		return (NULL);
	a = ft_strlen(s1);
	b = ft_strlen(s2);
	j = 0;
	i = 0;
	new = malloc((a + b + 1) * sizeof(char));
	if (!new)
		return (NULL);
	while (i < a)
	{
		new[i] = s1[i];
		i++;
	}
	while (i <= (a + b) && j <= b)
	{
		new[i++] = s2[j++];
	}
	return (new);
}
