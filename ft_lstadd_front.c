/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:08:03 by llopez2           #+#    #+#             */
/*   Updated: 2025/11/16 14:04:42 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
/* #include <stdio.h>
int	main(int argc, char **argv)
{
	t_list	*new_lst;
	t_list	*new_node;

	(void)argc;
	new_lst = ft_lstnew((void *)ft_strdup(argv[1]));
	new_node = ft_lstnew((void *)ft_strdup(argv[2]));
	ft_lstadd_front(&new_lst, new_node);
	printf("%s\n", (char *)new_lst->content);
	printf("%s\n", (char *)new_lst->next->content);
	return (0);
}
 */