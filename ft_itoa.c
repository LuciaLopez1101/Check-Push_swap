/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 13:28:00 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/05 14:56:50 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_makemalloc(long n, long *n_div, int count)
{
	long	a;
	char	*number;

	a = n;
	while (a / 10 > 0)
	{
		a = a / 10;
		count++;
		*n_div = *n_div * 10;
	}
	count++;
	number = malloc(sizeof(char) * (count + 1));
	if (number == 0)
		return (NULL);
	return (number);
}

static char	*ft_copy_n(int flag, long n_div, long n, char *number)
{
	int	i;

	i = 0;
	if (flag == 1)
	{
		number[0] = '-';
		i++;
	}
	while (n_div > 1)
	{
		number[i] = n / n_div + '0';
		n = n % n_div;
		n_div = n_div / 10;
		i++;
	}
	number[i] = n + '0';
	number[i + 1] = '\0';
	return (number);
}

char	*ft_itoa(int n)
{
	int		count;
	char	*number;
	long	n_div;
	int		flag;
	long	nb;

	n_div = 1;
	count = 0;
	flag = 0;
	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		count = 1;
		flag = 1;
	}
	number = ft_makemalloc(nb, &n_div, count);
	if (!number)
		return (NULL);
	number = ft_copy_n(flag, n_div, nb, number);
	return (number);
}

/* int	main(void)
{
	printf("%s\n", ft_itoa(-2147483648));
	return (0);
} */