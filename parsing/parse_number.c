/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:14:12 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:39:01 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	read_number_digits(char *str, int *pos,
	int sign, unsigned long *value)
{
	unsigned long	limit;
	int				i;	
	int				digit;	

	i = *pos;
	*value = 0;
	limit = (unsigned long)INT_MAX;
	if (sign < 0)
		limit++;
	if (str[i] < '0' || str[i] > '9')
		return (0);
	while (str[i] >= '0' && str[i] <= '9')
	{
		digit = str[i] - '0';
		if (*value > (limit - (unsigned long)digit) / 10)
			return (0);
		*value = *value * 10 + (unsigned long)digit;
		i++;
	}
	if (str[i] != '\0' && !is_space(str[i]))
		return (0);
	*pos = i;
	return (1);
}

int	parse_number(char *str, int *pos, int *number)
{
	int				i;
	int				sign;
	unsigned long	value;

	i = *pos;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!read_number_digits(str, &i, sign, &value))
		return (0);
	if (sign < 0 && value == (unsigned long)INT_MAX + 1)
		*number = INT_MIN;
	else
		*number = (int)value * sign;
	*pos = i;
	return (1);
}
