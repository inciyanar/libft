/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:24:25 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 12:55:49 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len(long x)
{
	int	len;

	len = 0;
	if (x <= 0)
	{
		x = -x;
		len = 1;
	}
	while (x > 0)
	{
		x = x / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	nb;
	int		j;
	char	*b;

	nb = n;
	j = ft_len(nb);
	b = malloc(sizeof(char) * j + 1);
	if (!b)
		return (NULL);
	b[j] = '\0';
	j--;
	if (nb == 0)
		b[0] = '0';
	if (nb < 0)
	{
		b[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		b[j] = (nb % 10) + '0';
		nb = nb / 10;
		j--;
	}
	return (b);
}
