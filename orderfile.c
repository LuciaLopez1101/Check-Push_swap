/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   orderfile.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 10:29:54 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/10 09:43:09 by llopez2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

float	ft_disorder(t_list *lst)
{
	float	pairs;
	float	mistakes;
	t_list	*nodei;
	t_list	*nodej;

	pairs = 0;
	mistakes = 0;
	nodei = lst;
	while (nodei)
	{
		nodej = nodei->next;
		while (nodej)
		{
			pairs++;
			if (nodei->content > nodej->content)
				mistakes++;
			nodej = nodej->next;
		}
		nodei = nodei->next;
	}
	return (mistakes / pairs);
}

int	ft_indexmin(t_list *lst)
{
	int		min;
	t_list	*node;
	int		i;
	int		index;

	if (!lst)
		return (0);
	node = lst;
	min = node->content;
	i = 0;
	index = 0;
	while (node)
	{
		if (node->content < min)
		{
			min = node->content;
			index = i;
		}
		i++;
		node = node->next;
	}
	return (index);
}

int	ft_mincount(t_list *lst)
{
	int		min;
	int		mincount;
	t_list	*node;

	if (!lst)
		return (0);
	node = lst;
	min = node->content;
	mincount = 1;
	while (node)
	{
		if (node->content < min)
		{
			min = node->content;
			mincount++;
		}
		node = node->next;
	}
	return (mincount);
}

int	ft_maxcount(t_list *lst)
{
	int		max;
	int		maxcount;
	t_list	*node;

	if (!lst)
		return (0);
	node = lst;
	max = node->content;
	maxcount = 1;
	while (node)
	{
		if (node->content > max)
		{
			max = node->content;
			maxcount++;
		}
		node = node->next;
	}
	return (maxcount);
}
