/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:31:22 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 12:53:43 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nstr)
{
	char	*str;
	int		a;
	int		b;

	a = 1;
	b = 0;
	str = (char *)nstr;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			a = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		b = b * 10 + (*str - '0');
		str++;
	}
	return (a * b);
}
