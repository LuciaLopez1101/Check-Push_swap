/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actionfile.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 16:09:00 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/10 10:17:54 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_del(int content)
{
	content = 0;
}

void	ft_swap(t_list **lst)
{
	int	temp;

	if (!(*lst) || !(*lst)->next)
		return ;
	temp = (*lst)->content;
	(*lst)->content = (*lst)->next->content;
	(*lst)->next->content = temp;
}

void	ft_push(t_list **lst_src, t_list **lst_dest)
{
	t_list	*temp;

	if (!(*lst_src))
		return ;
	temp = *lst_src;
	*lst_src = (*lst_src)->next;
	ft_lstadd_front(lst_dest, temp);
}

void	ft_rev_rotate(t_list **lst)
{
	t_list	*temp;
	t_list	*lst1;

	if (!(*lst) || !(*lst)->next)
		return ;
	temp = ft_lstlast(*lst);
	lst1 = (*lst);
	if (ft_lstsize(lst1) == 2)
	{
		lst1->next = NULL;
		ft_lstadd_front(lst, temp);
		return ;
	}
	while (lst1->next != NULL)
	{
		lst1 = lst1->next;
		if (lst1->next->next == NULL)
			lst1->next = NULL;
	}
	ft_lstadd_front(lst, temp);
}

void	ft_rotate(t_list **lst)
{
	t_list	*temp;

	if (!(*lst) || !(*lst)->next)
		return ;
	temp = *lst;
	*lst = (*lst)->next;
	temp->next = NULL;
	ft_lstadd_back(lst, temp);
}
