/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkfile.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:03:48 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/06 13:16:16 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_getlenmax(char *s1, char *s2)
{
	size_t	len_s1;
	size_t	len_s2;

	len_s1 = ft_strlen((const char *)s1);
	len_s2 = ft_strlen((const char *)s2);
	if (len_s1 > len_s2)
		return (len_s1);
	return (len_s2);
}

int	ft_checkint(int argc, char **argv)
{
	int		i;
	char	*number;

	i = 1;
	while (i < argc)
	{
		number = ft_itoa(atoi(argv[i]));
		if (ft_strncmp(argv[i], number, ft_strlen(argv[i])) != 0)
		{
			free(number);
			return (1);
		}
		i++;
		free(number);
	}
	return (0);
}

int	ft_checkdup(int argc, char **argv)
{
	int		i;
	int		j;
	size_t	len_max;

	i = 1;
	while (i < argc)
	{
		if (!argv[i][0])
			return (1);
		i++;
	}
	i = 1;
	while (i < argc - 1)
	{
		j = i + 1;
		while (argv[j])
		{
			len_max = ft_getlenmax(argv[i], argv[j]);
			if (ft_strncmp (argv[i], argv[j], len_max) == 0)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	ft_checkerror(int argc, char **argv)
{
	int	i;

	i = 1;
	if (argc == 1)
		return (1);
	if (ft_checkdup(argc, argv) == 1 || ft_checkint(argc, argv) == 1)
	{
		write (2, "Error\n", 6);
		return (1);
	}
	return (0);
}
