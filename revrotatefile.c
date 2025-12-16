/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revrotatefile.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 10:19:33 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/16 11:14:25 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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

void	rra(t_list **lst)
{
	ft_rev_rotate(lst);
	ft_printf(1, "rra\n");
}

void	rrb(t_list **lst)
{
	ft_rev_rotate(lst);
	ft_printf(1, "rrb\n");
}

void	rrr(t_list **lst_a, t_list **lst_b)
{
	ft_rev_rotate(lst_a);
	ft_rev_rotate(lst_b);
	ft_printf(1, "rrr\n");
}
