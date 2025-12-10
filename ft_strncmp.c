/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 10:55:08 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/05 12:41:30 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	int		dif;

	if (n == 0)
		return (0);
	i = 0;
	while (s1[i] && s2[i] && i < n)
	{
		dif = ((unsigned char)s1[i]) - ((unsigned char)s2[i]);
		if (dif != 0)
			return (dif);
		i++;
	}
	if (i == n)
		i--;
	dif = ((unsigned char)s1[i]) - ((unsigned char)s2[i]);
	return (dif);
}

/*int	main(void)
{
	printf("%d\n", ft_strncmp("test\200", "test\0", 6));
	return (0);
}*/