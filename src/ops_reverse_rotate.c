/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse_rotate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrawit <samrawit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 00:13:51 by samrawit          #+#    #+#             */
/*   Updated: 2026/04/01 13:23:25 by samrawit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static int	can_reverse_rotate(t_stack *stack)
{
	return (stack && stack->top && stack->top->next);
}

static void	do_reverse_rotate(t_stack *stack)
{
	t_node	*prev;
	t_node	*last;

	prev = NULL;
	last = stack->top;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = stack->top;
	stack->top = last;
}

void	rra(t_stack *a)
{
	if (!can_reverse_rotate(a))
		return ;
	do_reverse_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (!can_reverse_rotate(b))
		return ;
	do_reverse_rotate(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	if (can_reverse_rotate(a))
		do_reverse_rotate(a);
	if (can_reverse_rotate(b))
		do_reverse_rotate(b);
	write(1, "rrr\n", 4);
}
