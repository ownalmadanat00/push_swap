/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_b.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:16:15 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:16:17 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	move_first_to_bottom_b(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	first = stack->top;
	stack->top = first->next;
	last = stack->top;
	while (last->next != NULL)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

static void	move_last_to_top_b(t_stack *stack)
{
	t_node	*previous;
	t_node	*last;

	previous = stack->top;
	while (previous->next->next != NULL)
		previous = previous->next;
	last = previous->next;
	previous->next = NULL;
	last->next = stack->top;
	stack->top = last;
}

void	rotate_b(t_push_swap *data)
{
	if (data->b.size < 2)
		return ;
	move_first_to_bottom_b(&data->b);
	write(1, "rb\n", 3);
}

void	reverse_rotate_b(t_push_swap *data)
{
	if (data->b.size < 2)
		return ;
	move_last_to_top_b(&data->b);
	write(1, "rrb\n", 4);
}
