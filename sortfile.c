/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sortfile.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 11:40:25 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/17 12:49:13 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_issorted(t_list *lst)
{
	t_list	*temp;

	temp = lst;
	if (!temp || !temp->next)
		return (1);
	if (ft_lstsize(lst) == 1)
		return (1);
	if (ft_lstsize(lst) == 2)
	{
		if (temp->content > temp->next->content)
			return (0);
		else
			return (1);
	}
	while (temp->next != NULL)
	{
		if (temp->content > temp->next->content)
			return (0);
		temp = temp->next;
	}
	return (1);
}
