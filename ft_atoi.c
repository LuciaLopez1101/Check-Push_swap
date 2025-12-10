/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:56:06 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/05 12:41:19 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	is_space(unsigned char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

static int	ft_checklong(const char *str, int i, int nb_minus)
{
	int	j;

	j = 0;
	while (str[i] == '0')
		i++;
	while (str[i] && ft_isdigit((int)str[i]))
	{
		i++;
		j++;
	}
	if (j > 19 && nb_minus == -1)
		return (0);
	if (j > 19 && nb_minus == 1)
		return (2);
	if (nb_minus == -1 && j == 19)
	{
		if (ft_strncmp(&str[i - j], "9223372036854775808", 19) > 0)
			return (0);
	}
	else if (nb_minus == 1 && j == 19)
	{
		if (ft_strncmp(&str[i - j], "9223372036854775807", 19) > 0)
			return (2);
	}
	return (nb_minus);
}

static int	ft_finaln(int *nb_minus, int n_final)
{
	if (*nb_minus == 0)
	{
		return (0);
	}
	else if (*nb_minus == 2)
	{
		*nb_minus = 1;
		return (-1);
	}
	return (n_final);
}

int	ft_atoi(const char *str)
{
	int	i;
	int	nb_minus;
	int	n_final;

	i = 0;
	nb_minus = 1;
	n_final = 0;
	while (is_space(((unsigned char *)str)[i]) == 1)
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			nb_minus = -nb_minus;
		i++;
	}
	nb_minus = ft_checklong(str, i, nb_minus);
	while (ft_isdigit(str[i]))
	{
		n_final = (n_final * 10) + (str[i] - '0');
		i++;
	}
	n_final = ft_finaln(&nb_minus, n_final);
	n_final = n_final * nb_minus;
	return (n_final);
}

/* int	main(int argc, char **argv)
{
	(void)argc;
	printf("%d\n", ft_atoi(argv[1]));
	printf("%d\n", atoi(argv[1]));
	return (0);
}
 */