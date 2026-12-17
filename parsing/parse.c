/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:14:02 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:14:04 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_space(char c)
{
	if (c == ' ' || c == '\t' || c == '\n' || c == '\r')
		return (1);
	if (c == '\v' || c == '\f')
		return (1);
	return (0);
}

static int	add_number_to_stack(t_stack *a, t_node **tail, int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (node == NULL)
		return (0);
	node->value = value;
	node->rank = 0;
	node->next = NULL;
	if (a->top == NULL)
		a->top = node;
	else
		(*tail)->next = node;
	*tail = node;
	a->size++;
	return (1);
}

static int	read_argument_numbers(char *str, t_stack *a, t_node **tail)
{
	int	i;
	int	number;

	i = 0;
	while (is_space(str[i]))
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		while (is_space(str[i]))
			i++;
		if (str[i] != '\0')
		{
			if (!parse_number(str, &i, &number))
				return (0);
			if (!add_number_to_stack(a, tail, number))
				return (0);
		}
	}
	return (1);
}

int	parse_arguments(int argc, char **argv, t_stack *a)
{
	int		arg;
	t_node	*tail;

	arg = 1;
	tail = NULL;
	while (arg < argc)
	{
		if (!read_argument_numbers(argv[arg], a, &tail))
			return (0);
		arg++;
	}
	return (1);
}
