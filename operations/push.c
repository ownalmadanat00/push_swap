/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:15:45 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:15:48 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	move_top_node(t_stack *from, t_stack *to)
{
	t_node	*node;

	node = from->top;
	from->top = node->next;
	from->size--;
	node->next = to->top;
	to->top = node;
	to->size++;
}

void	push_a(t_push_swap *data)
{
	if (data->b.size == 0)
		return ;
	move_top_node(&data->b, &data->a);
	write(1, "pa\n", 3);
}

void	push_b(t_push_swap *data)
{
	if (data->a.size == 0)
		return ;
	move_top_node(&data->a, &data->b);
	write(1, "pb\n", 3);
}
