/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:25:03 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 13:05:31 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_counter(char const *s, char c)
{
	int	i;
	int	a;

	i = 0;
	a = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			a++;
		i++;
	}
	return (a);
}

static char	**ft_free(char **s, int i)
{
	while (i > 0)
	{
		i--;
		free(s[i]);
	}
	free(s);
	return (NULL);
}

static char	**ft_writer(int w, char const *s, char c, char **result)
{
	int	i;
	int	l;
	int	start;

	start = 0;
	i = 0;
	while (i < w)
	{
		while (s[start] == c)
			start++;
		l = 0;
		while (s[start + l] && s[start + l] != c)
			l++;
		result[i] = ft_substr(s, start, l);
		if (!result[i])
			return (ft_free(result, i));
		start += l;
		i++;
	}
	result[i] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	int		w;
	char	**result;

	if (!s)
		return (NULL);
	w = ft_counter(s, c);
	result = malloc((w + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	return (ft_writer(w, s, c, result));
}
