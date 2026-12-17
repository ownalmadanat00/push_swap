/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:14:36 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:14:38 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next;

	node = stack->top;
	while (node != NULL)
	{
		next = node->next;
		free(node);
		node = next;
	}
	stack->top = NULL;
	stack->size = 0;
}

void	free_data(t_push_swap *data)
{
	free_stack(&data->a);
	free_stack(&data->b);
}
