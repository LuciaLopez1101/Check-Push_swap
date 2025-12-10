/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:47:23 by llopez2           #+#    #+#             */
/*   Updated: 2025/11/14 12:01:02 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*new_node;

	if (!lst)
		return (lst);
	new_node = lst;
	while (new_node->next != NULL)
	{
		new_node = new_node->next;
	}
	return (new_node);
}
