/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:16:07 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:16:09 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (stack->size < 2)
		return ;
	first = stack->top;
	stack->top = first->next;
	last = stack->top;
	while (last->next != NULL)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

static void	reverse_rotate_stack(t_stack *stack)
{
	t_node	*previous;
	t_node	*last;

	if (stack->size < 2)
		return ;
	previous = stack->top;
	while (previous->next->next != NULL)
		previous = previous->next;
	last = previous->next;
	previous->next = NULL;
	last->next = stack->top;
	stack->top = last;
}

void	rotate_a(t_push_swap *data)
{
	if (data->a.size < 2)
		return ;
	rotate_stack(&data->a);
	write(1, "ra\n", 3);
}

void	reverse_rotate_a(t_push_swap *data)
{
	if (data->a.size < 2)
		return ;
	reverse_rotate_stack(&data->a);
	write(1, "rra\n", 4);
}
