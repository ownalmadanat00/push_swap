/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 14:33:18 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/21 14:33:22 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_rank_position(t_stack *stack, int rank)
{
	t_node	*node;
	int		i;

	node = stack->top;
	i = 0;
	while (node != NULL)
	{
		if (node->rank == rank)
			return (i);
		node = node->next;
		i++;
	}
	return (-1);
}

static void	move_rank_to_b(t_push_swap *data, int rank)
{
	int	pos;

	pos = find_rank_position(&data->a, rank);
	while (data->a.top->rank != rank)
	{
		if (pos <= data->a.size / 2)
			rotate_a(data);
		else
			reverse_rotate_a(data);
	}
	push_b(data);
}

void	sort_five(t_push_swap *data)
{
	move_rank_to_b(data, 0);
	if (data->a.size == 4)
		move_rank_to_b(data, 1);
	sort_three(data);
	if (data->b.size == 2)
		push_a(data);
	push_a(data);
}
