/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   min_sort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 11:00:11 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/16 11:23:44 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_simple(t_list **lst_a, t_list **lst_b)
{
	while (ft_issorted(*lst_a) == 0)
	{
		if (ft_mincount(*lst_a) == 1)
			pb(lst_a, lst_b);
		else if (ft_indexmin(*lst_a) <= (ft_lstsize(*lst_a) / 2))
			ra(lst_a);
		else if (ft_indexmin(*lst_a) > (ft_lstsize(*lst_a) / 2))
			rra(lst_a);
	}
	while (*lst_b)
		pa(lst_b, lst_a);
}
