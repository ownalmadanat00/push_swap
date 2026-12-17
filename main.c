/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:08:36 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:08:39 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	choose_sort(t_push_swap *data)
{
	normalize_stack(&data->a);
	if (data->a.size == 2)
		swap_a(data);
	else if (data->a.size == 3)
		sort_three(data);
	else if (data->a.size <= 5)
		sort_five(data);
	else
		radix_sort(data);
}

int	main(int argc, char **argv)
{
	t_push_swap	data;

	data.a.top = NULL;
	data.b.top = NULL;
	data.a.size = 0;
	data.b.size = 0;
	if (argc == 1)
		return (0);
	if (!parse_arguments(argc, argv, &data.a) || data.a.size == 0)
		return (error_exit(&data));
	if (has_duplicates(&data.a))
		return (error_exit(&data));
	if (!is_sorted(&data.a))
		choose_sort(&data);
	free_data(&data);
	return (0);
}
