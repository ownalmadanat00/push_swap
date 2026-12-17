/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:09:04 by oalmadan          #+#    #+#             */
/*   Updated: 2026/11/17 12:09:10 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_push_swap
{
	t_stack	a;
	t_stack	b;
}	t_push_swap;

int		is_space(char c);
int		parse_number(char *str, int *pos, int *number);
int		parse_arguments(int argc, char **argv, t_stack *a);
void	free_stack(t_stack *stack);
void	free_data(t_push_swap *data);
int		error_exit(t_push_swap *data);
int		has_duplicates(t_stack *a);
int		is_sorted(t_stack *a);
void	normalize_stack(t_stack *a);
void	swap_a(t_push_swap *data);
void	push_a(t_push_swap *data);
void	push_b(t_push_swap *data);
void	rotate_a(t_push_swap *data);
void	reverse_rotate_a(t_push_swap *data);
void	sort_three(t_push_swap *data);
void	sort_five(t_push_swap *data);
void	radix_sort(t_push_swap *data);
void	rotate_b(t_push_swap *data);
void	reverse_rotate_b(t_push_swap *data);

#endif
