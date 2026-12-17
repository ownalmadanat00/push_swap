/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:35:00 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 14:35:00 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	radix_sort(t_push_swap *data)
{
	int	i;
	int	bit;
	int	bits;
	int	size;

	size = data->a.size;
	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i < size)
		{
			if (((data->a.top->rank >> bit) & 1) == 0)
				push_b(data);
			else
				rotate_a(data);
			i++;
		}
		while (data->b.size > 0)
			push_a(data);
		bit++;
	}
}
