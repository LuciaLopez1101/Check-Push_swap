/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 21:54:34 by elsa              #+#    #+#             */
/*   Updated: 2025/12/16 11:17:04 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_smallest(t_list *list_a)
{
	t_list	*to_compare;

	if (!list_a || list_a->next == NULL)
		return (1);
	to_compare = (list_a)->next;
	while (to_compare != NULL)
	{
		if (list_a->content > to_compare->content)
			return (0);
		to_compare = to_compare->next;
	}
	return (1);
}

void	bubble_sort(t_list **list_a, t_list **list_b)
{
	while (!ft_issorted(*list_a))
	{
		//ft_printf("liste a : \n");
		//ft_printlist(*list_a);
		if (is_smallest(*list_a))
		{
			ft_push(list_a, list_b);
			ft_printf(1, "pa\n");
			continue;
		}
		ft_rotate(list_a);
		ft_printf(1, "ra\n");
	}
	while (*list_b)
	{
		ft_push(list_b, list_a);
		ft_printf(1, "pb\n");
	}
}
