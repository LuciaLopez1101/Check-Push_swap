/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushfile.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 10:15:04 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/16 11:14:43 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_push(t_list **lst_src, t_list **lst_dest)
{
	t_list	*temp;

	if (!(*lst_src))
		return ;
	temp = *lst_src;
	*lst_src = (*lst_src)->next;
	ft_lstadd_front(lst_dest, temp);
}

void	pa(t_list **lst_b, t_list **lst_a)
{
	ft_push(lst_b, lst_a);
	ft_printf(1, "pa\n");
}

void	pb(t_list **lst_a, t_list **lst_b)
{
	ft_push(lst_a, lst_b);
	ft_printf(1, "pb\n");
}
