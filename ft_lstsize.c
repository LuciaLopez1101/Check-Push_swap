/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:26:44 by llopez2           #+#    #+#             */
/*   Updated: 2025/11/16 13:58:48 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_lstsize(t_list *lst)
{
	int		i;
	t_list	*new_node;

	i = 0;
	new_node = lst;
	while (new_node != NULL)
	{
		i++;
		new_node = new_node->next;
	}
	return (i);
}

/* #include <stdio.h>
int	main(int argc, char **argv)
{
	t_list	*new_lst;
	t_list	*new_node;
	int	i;

	(void)argc;
	new_lst = ft_lstnew((void *)ft_strdup(argv[1]));
	new_node = ft_lstnew((void *)ft_strdup(argv[2]));
	i = ft_lstsize(new_lst);
	printf("%d\n", i);
	ft_lstadd_back(&new_lst, new_node);
	i = ft_lstsize(new_lst);
	printf("%d\n", i);
	return (0);
}
 */