/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalize.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:15:22 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:15:23 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	normalize_stack(t_stack *a)
{
	t_node	*node;
	t_node	*other;

	node = a->top;
	while (node != NULL)
	{
		node->rank = 0;
		other = a->top;
		while (other != NULL)
		{
			if (other->value < node->value)
				node->rank++;
			other = other->next;
		}
		node = node->next;
	}
}
