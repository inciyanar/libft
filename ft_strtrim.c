/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 15:41:15 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 12:59:19 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	s;
	size_t	f;
	char	*a;

	s = 0;
	i = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[s] && ft_strchr(set, s1[s]))
		s++;
	f = ft_strlen(s1);
	while (s1[f - 1] && f > s && ft_strrchr(set, s1[f - 1]))
		f--;
	a = ft_substr(s1, (unsigned int)s, (size_t)(f - s));
	return (a);
}
