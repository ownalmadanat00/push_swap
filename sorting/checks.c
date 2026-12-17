/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:15:07 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:15:09 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_duplicates(t_stack *a)
{
	t_node	*node;
	t_node	*other;

	node = a->top;
	while (node != NULL)
	{
		other = node->next;
		while (other != NULL)
		{
			if (node->value == other->value)
				return (1);
			other = other->next;
		}
		node = node->next;
	}
	return (0);
}

int	is_sorted(t_stack *a)
{
	t_node	*node;

	node = a->top;
	while (node != NULL && node->next != NULL)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}
