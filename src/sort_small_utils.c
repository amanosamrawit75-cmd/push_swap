/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrawit <samrawit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 13:22:30 by samrawit          #+#    #+#             */
/*   Updated: 2026/04/01 13:22:50 by samrawit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	update_min(int *min, int *min_pos, int value, int pos)
{
	if (value < *min)
	{
		*min = value;
		*min_pos = pos;
	}
}

int	find_min_position(t_stack *a)
{
	t_node	*current;
	int		min;
	int		pos;
	int		min_pos;

	current = a->top;
	min = current->value;
	pos = 0;
	min_pos = 0;
	while (current)
	{
		update_min(&min, &min_pos, current->value, pos);
		current = current->next;
		pos++;
	}
	return (min_pos);
}

static void	move_min_four(t_stack *a, int pos)
{
	if (pos == 1)
		ra(a);
	else if (pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (pos == 3)
		rra(a);
}

void	sort_four(t_stack *a, t_stack *b)
{
	move_min_four(a, find_min_position(a));
	pb(a, b);
	sort_three(a);
	pa(a, b);
}

void	sort_five(t_stack *a, t_stack *b)
{
	int	pos;

	pos = find_min_position(a);
	if (pos == 1)
		ra(a);
	else if (pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (pos == 3)
	{
		rra(a);
		rra(a);
	}
	else if (pos == 4)
		rra(a);
	pb(a, b);
	sort_four(a, b);
	pa(a, b);
}
