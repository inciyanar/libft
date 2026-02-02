/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 12:38:55 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 13:04:48 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	j;
	char	*a;
	size_t	slen;

	j = 0;
	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (len > slen - start)
		len = slen - start;
	if (start > slen)
		return (ft_strdup(""));
	a = malloc((len + 1) * sizeof(char));
	if (!a)
		return (NULL);
	while (s[start] && j < len)
	{
		a[j] = s[start];
		start++;
		j++;
	}
	a[j] = '\0';
	return (a);
}
