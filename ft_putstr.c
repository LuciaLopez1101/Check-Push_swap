/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 09:51:24 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/09 13:36:34 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putstr(char *s, int res)
{
	int	i;

	i = 0;
	if (!s)
	{
		res += write(1, "(null)", 6);
		return (res);
	}
	while (s[i])
	{
		res += write(1, &s[i], 1);
		i++;
	}
	return (res);
}

int	ft_putchar(char c, int res)
{
	res += write(1, &c, 1);
	return (res);
}
