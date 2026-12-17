/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 14:33:30 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/21 14:33:32 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_push_swap *data)
{
	int	a;
	int	b;
	int	c;

	a = data->a.top->rank;
	b = data->a.top->next->rank;
	c = data->a.top->next->next->rank;
	if (a < b && b > c && a < c)
	{
		swap_a(data);
		rotate_a(data);
	}
	else if (a > b && a < c)
		swap_a(data);
	else if (a < b && a > c)
		reverse_rotate_a(data);
	else if (a > b && b < c)
		rotate_a(data);
	else if (a > b && b > c)
	{
		swap_a(data);
		reverse_rotate_a(data);
	}
}
