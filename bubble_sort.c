/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elsa <elsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 21:54:34 by elsa              #+#    #+#             */
/*   Updated: 2025/12/12 21:58:57 by elsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_smallest(t_list *list_a)
{
	t_list	*to_compare;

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
		if (is_smallest(*list_a))
		{
			ft_push(list_a, list_b);
			ft_printf("pa\n");
		}
		ft_reverse(list_a);
		ft_printf("ra\n");
	}
	while (*list_b)
	{
		ft_push(list_b, list_a);
		ft_printf("pb\n");
	}
}
