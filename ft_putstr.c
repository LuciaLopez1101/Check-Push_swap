/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 09:51:24 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/16 11:15:09 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putstr(char *s, int res, int fd)
{
	int	i;

	i = 0;
	if (!s)
	{
		res += write(fd, "(null)", 6);
		return (res);
	}
	while (s[i])
	{
		res += write(fd, &s[i], 1);
		i++;
	}
	return (res);
}

int	ft_putchar(char c, int res, int fd)
{
	res += write(fd, &c, 1);
	return (res);
}
