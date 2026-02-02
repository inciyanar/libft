/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 13:57:09 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 12:56:34 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *a, int b, size_t c)
{
	size_t			i;
	unsigned char	*d;

	d = (unsigned char *)a;
	i = 0;
	while (i < c)
	{
		d[i] = (unsigned char)b;
		i++;
	}
	return ((unsigned char *)a);
}
