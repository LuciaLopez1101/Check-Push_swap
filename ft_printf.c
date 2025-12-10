/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:55:12 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/09 13:35:29 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isinset(const char c, char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static int	ft_conversion(char *str, int res, va_list args)
{
	if (str[1] == 'c')
		res = ft_putchar((char)va_arg(args, int), res);
	else if (str[1] == 's')
		res = ft_putstr(va_arg(args, char *), res);
	else if (str[1] == 'p')
		res = ft_pnbrp16(va_arg(args, unsigned long), "0123456789abcdef", res);
	else if (str[1] == 'd' || str[1] == 'i')
		res = ft_putnbr10(va_arg(args, int), "0123456789", res);
	else if (str[1] == 'u')
		res = ft_putnbru10(va_arg(args, unsigned int), "0123456789", res);
	else if (str[1] == 'x')
		res = ft_putnbr16(va_arg(args, unsigned int), "0123456789abcdef", res);
	else if (str[1] == 'X')
		res = ft_putnbr16(va_arg(args, unsigned int), "0123456789ABCDEF", res);
	else if (str[1] == '%')
		res = ft_putchar('%', res);
	return (res);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		res;

	va_start(args, str);
	i = 0;
	res = 0;
	if (str == NULL)
		return (-1);
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (!ft_isinset(str[i + 1], "cspdiuxX%"))
				return (-1);
			res = ft_conversion((char *)&str[i], res, args);
			i = i + 2;
		}
		else if (str[i])
		{
			res += write(1, &str[i++], 1);
		}
	}
	va_end(args);
	return (res);
}

/* #include <stdio.h>
#include <limits.h>
int	main(void)
{
	int	i;

	i = 23;
	char *s = NULL;
//	printf("%d\n", printf(s, 12, 456, 456));
	ft_printf("%d\n", ft_printf("abc\n\n\n"));
	return (0);
}
 */