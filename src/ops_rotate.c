/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrawit <samrawit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 00:14:08 by samrawit          #+#    #+#             */
/*   Updated: 2026/04/01 00:14:14 by samrawit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	ra(t_stack *a)
{
	t_node	*first;
	t_node	*last;

	if (!a || !a->top || !a->top->next)
		return ;
	first = a->top;
	a->top = first->next;
	first->next = NULL;
	last = a->top;
	while (last->next)
		last = last->next;
	last->next = first;
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	t_node	*first;
	t_node	*last;

	if (!b || !b->top || !b->top->next)
		return ;
	first = b->top;
	b->top = first->next;
	first->next = NULL;
	last = b->top;
	while (last->next)
		last = last->next;
	last->next = first;
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	t_node	*first;
	t_node	*last;

	if (a && a->top && a->top->next)
	{
		first = a->top;
		a->top = first->next;
		first->next = NULL;
		last = a->top;
		while (last->next)
			last = last->next;
		last->next = first;
	}
	if (b && b->top && b->top->next)
	{
		first = b->top;
		b->top = first->next;
		first->next = NULL;
		last = b->top;
		while (last->next)
			last = last->next;
		last->next = first;
	}
	write(1, "rr\n", 3);
}
