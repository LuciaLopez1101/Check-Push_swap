/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 11:51:56 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/16 10:27:18 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_del(int content)
{
	content = 0;
}

void	ft_lstdelone(t_list *lst, void (*del)(int))
{
	(*del)(lst->content);
	free(lst);
}

/* int	main(int argc, char **argv)
{
	t_list	*new_lst;

	(void)argc;
	new_lst = ft_lstnew((void *)ft_strdup(argv[1]));
	printf("%s\n", (char *)new_lst->content);
	ft_lstdelone(new_lst, free);
	return (0);
}
 */