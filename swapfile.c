/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swapfile.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 10:03:09 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/16 11:14:34 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_swap(t_list **lst)
{
	int	temp;

	if (!(*lst) || !(*lst)->next)
		return ;
	temp = (*lst)->content;
	(*lst)->content = (*lst)->next->content;
	(*lst)->next->content = temp;
}

void	sa(t_list **lst)
{
	ft_swap(lst);
	ft_printf(1, "sa\n");
}

void	sb(t_list **lst)
{
	ft_swap(lst);
	ft_printf(1, "sb\n");
}

void	ss(t_list **lst_a, t_list **lst_b)
{
	ft_swap(lst_a);
	ft_swap(lst_b);
	ft_printf(1, "ss\n");
}
