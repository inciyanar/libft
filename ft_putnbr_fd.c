/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: incyanar <incyanar@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 14:12:35 by incyanar          #+#    #+#             */
/*   Updated: 2026/02/01 12:56:42 by incyanar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int c, int fd)
{
	long int	a;
	char		b;

	a = c;
	if (a < 0)
	{
		write(fd, "-", 1);
		a *= -1;
	}
	if (a >= 10)
	{
		ft_putnbr_fd(a / 10, fd);
	}
	b = ((a % 10) + '0');
	write(fd, &b, 1);
}
