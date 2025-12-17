/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 14:43:02 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/17 13:27:34 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//1. look for max and min and, calculate number of buckets
//2. pb all numbers in the bucket
//3. go to next bucket and repeat step 2
#include "libft.h"

int	ft_index(t_list *lst, int min, int buc_size)
{
	t_list	*node;
	int		i;

	if (!lst)
		return (-1);
	node = lst;
	i = 0;
	while (node)
	{
		if (node->content >= min && node->content <= (min + buc_size))
			return (i);
		i++;
		node = node->next;
	}
	return (-1);
}

int	ft_indexmax(t_list *lst)
{
	int		max;
	t_list	*node;
	int		i;
	int		index;

	if (!lst)
		return (-1);
	node = lst;
	max = node->content;
	i = 0;
	index = 0;
	while (node)
	{
		if (node->content > max)
		{
			max = node->content;
			index = i;
		}
		i++;
		node = node->next;
	}
	return (index);
}

void	push_b(t_list **list_a, t_list **list_b)
{
	while (*list_b)
	{
		if (ft_indexmax(*list_b) == 0)
			pa(list_b, list_a);
		else if (ft_indexmax(*list_b) <= (ft_lstsize(*list_b) / 2))
			rb(list_b);
		else if (ft_indexmax(*list_b) > (ft_lstsize(*list_b) / 2))
			rrb(list_b);
	}
}

void	bucket_sort(t_list **list_a, t_list **list_b)
{
	int	min;
	int	max;
	int	buckets;
	int	buc_s;

	min = get_min(*list_a);
	max = get_max(*list_a);
	buckets = ft_sqrt(ft_lstsize(*list_a));
	buc_s = (max - min) / buckets;
	while (min <= max)
	{
		while (ft_index(*list_a, min, buc_s) != -1 && ft_lstsize(*list_a) > 1
			&& !ft_issorted(*list_a))
		{
			if (ft_index(*list_a, min, buc_s) == 0)
				pb(list_a, list_b);
			else if (ft_index(*list_a, min, buc_s) <= (ft_lstsize(*list_a) / 2))
				ra(list_a);
			else if (ft_index(*list_a, min, buc_s) > (ft_lstsize(*list_a) / 2))
				rra(list_a);
		}
		min = min + (buc_s);
	}
	push_b(list_a, list_b);
}
