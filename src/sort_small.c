/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrawit <samrawit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 00:14:48 by samrawit          #+#    #+#             */
/*   Updated: 2026/04/01 13:20:33 by samrawit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sort_two(t_stack *a)
{
	if (!a || !a->top || !a->top->next)
		return ;
	if (a->top->value > a->top->next->value)
		sa(a);
}

static void	sort_three_case(t_stack *a, int f, int s, int t)
{
	if (f > s && s < t && f < t)
		sa(a);
	else if (f > s && s > t)
	{
		sa(a);
		rra(a);
	}
	else if (f > s && s < t && f > t)
		ra(a);
	else if (f < s && s > t && f < t)
	{
		sa(a);
		ra(a);
	}
	else if (f < s && s > t && f > t)
		rra(a);
}

void	sort_three(t_stack *a)
{
	int	f;
	int	s;
	int	t;

	if (!a || !a->top || !a->top->next || !a->top->next->next)
		return ;
	f = a->top->value;
	s = a->top->next->value;
	t = a->top->next->next->value;
	if (f < s && s < t)
		return ;
	sort_three_case(a, f, s, t);
}
