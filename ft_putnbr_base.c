/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:54:09 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/16 11:18:26 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long	ft_negative(long nb, int *res, int fd)
{
	if (nb < 0)
	{
		*res += write(fd, "-", 1);
		nb = -nb;
	}
	return (nb);
}

int	ft_putnbr10(int nbr, const char *base, int res, int fd)
{
	int		count;
	long	a;
	long	nbr1;

	nbr1 = ft_negative(nbr, &res, fd);
	count = 1;
	a = nbr1;
	while (a / 10 > 0)
	{
		a = a / 10;
		count = count * 10;
	}
	while (count > 1)
	{
		res += write(fd, &base[nbr1 / count], 1);
		nbr1 = nbr1 % count;
		count = count / 10;
	}
	res += write(fd, &base[nbr1 / count], 1);
	return (res);
}

int	ft_pn16(unsigned int nbr, const char *base, int res, int fd)
{
	unsigned int	count;
	unsigned int	a;

	count = 1;
	a = nbr;
	while (a / 16 > 0)
	{
		a = a / 16;
		count = count * 16;
	}
	while (count > 1)
	{
		res += write(fd, &base[nbr / count], 1);
		nbr = nbr % count;
		count = count / 16;
	}
	res += write(fd, &base[nbr / count], 1);
	return (res);
}

int	ft_putnbru10(unsigned int nbr, const char *base, int res, int fd)
{
	int				count;
	unsigned long	a;

	count = 1;
	a = nbr;
	while (a / 10 > 0)
	{
		a = a / 10;
		count = count * 10;
	}
	while (count > 1)
	{
		res += write(fd, &base[nbr / count], 1);
		nbr = nbr % count;
		count = count / 10;
	}
	res += write(fd, &base[nbr / count], 1);
	return (res);
}

int	ft_pp16(unsigned long nbr, const char *base, int res, int fd)
{
	unsigned long	count;
	unsigned long	a;

	if (nbr == 0)
		res += write(fd, "(nil)", 5);
	else
	{
		res += write(fd, "0x", 2);
		count = 1;
		a = nbr;
		while (a / 16 > 0)
		{
			a = a / 16;
			count = count * 16;
		}
		while (count > 1)
		{
			res += write(fd, &base[nbr / count], 1);
			nbr = nbr % count;
			count = count / 16;
		}
		res += write(fd, &base[nbr / count], 1);
	}
	return (res);
}

/* #include <unistd.h>
int	main(void)
{
	int res;

	res = 0;
	res = ft_putnbr_base(123, "0123456789", res);
	return (0);
}
*/