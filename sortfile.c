/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sortfile.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 11:40:25 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/10 10:47:45 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_issorted(t_list *lst)
{
	t_list	*temp;

	temp = lst;
	if (!temp || !temp->next)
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

void	ft_simple(t_list **lst_a, t_list **lst_b)
{
	while (ft_issorted(*lst_a) == 0)
	{
		if (ft_mincount(*lst_a) == 1)
		{
			ft_push(lst_a, lst_b);
			ft_printf("pb\n");
		}
		else if (ft_indexmin(*lst_a) < (ft_lstsize(*lst_a) / 2))
		{
			ft_rotate(lst_a);
			ft_printf("ra\n");
		}
		else if (ft_indexmin(*lst_a) >= (ft_lstsize(*lst_a) / 2))
		{
			ft_rev_rotate(lst_a);
			ft_printf("rra\n");
		}
	}
	while (*lst_b)
	{
		ft_push(lst_b, lst_a);
		ft_printf("pa\n");
	}
}

void	ft_sort(int in_len, t_list **lst_a, t_list **lst_b)
{
	int	v1;
	int	v2;
	int	vn;

	while (!(ft_lstsize(*lst_a) == in_len && ft_issorted(*lst_a) == 1))
	{
		v1 = (*lst_a)->content;
		v2 = (*lst_a)->next->content;
		vn = ft_lstlast(*lst_a)->content;
		if ((v1 > v2 && v1 > vn && v2 < vn) || (v1 > v2 && v1 > vn && v2 > vn))
			ft_rotate(lst_a);
		if (v1 > v2 && v1 < vn && v2 < vn)
			ft_swap(lst_a);
		if (v1 < v2 && v1 < vn && v2 < vn)
			ft_push(lst_a, lst_b);
		if ((v1 < v2 && v1 > vn && v2 > vn) || (v1 < v2 && v1 < vn && v2 > vn))
			ft_rev_rotate(lst_a);
	}
}
