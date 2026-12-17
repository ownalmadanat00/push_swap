/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:16:23 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:16:25 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(t_push_swap *data)
{
	t_node	*first;
	t_node	*second;

	if (data->a.size < 2)
		return ;
	first = data->a.top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	data->a.top = second;
	write(1, "sa\n", 3);
}
