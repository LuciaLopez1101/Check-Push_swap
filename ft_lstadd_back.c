/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 11:22:42 by llopez2           #+#    #+#             */
/*   Updated: 2025/11/16 13:56:10 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*new_node;

	if (!*lst)
	{
		*lst = new;
		return ;
	}
	if (!lst || !new)
		return ;
	new_node = *lst;
	while (new_node->next != NULL)
	{
		new_node = new_node->next;
	}
	new_node->next = new;
}

/* #include <stdio.h>
int	main(int argc, char **argv)
{
	t_list	*new_lst;
	t_list	*new_node;

	(void)argc;
	new_lst = ft_lstnew((void *)ft_strdup(argv[1]));
	new_node = ft_lstnew((void *)ft_strdup(argv[2]));
	ft_lstadd_back(&new_lst, new_node);
	printf("%s\n", (char *)new_lst->content);
	printf("%s\n", (char *)new_lst->next->content);
	return (0);
}
 */