/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrawit <samrawit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 00:13:05 by samrawit          #+#    #+#             */
/*   Updated: 2026/04/07 22:40:35 by samrawit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	init_stacks(t_stack *a, t_stack *b)
{
	a->top = NULL;
	a->size = 0;
	b->top = NULL;
	b->size = 0;
}

static void	sort_stack(t_stack *a, t_stack *b)
{
	if (a->size == 2)
		sort_two(a);
	else if (a->size == 3)
		sort_three(a);
	else if (a->size == 4)
		sort_four(a, b);
	else if (a->size == 5)
		sort_five(a, b);
	else
		radix_sort(a, b);
}

static void	parse_single_arg(t_stack *a, char *arg)
{
	char	**split;
	int		i;

	split = ft_split(arg, ' ');
	if (!split || !split[0])
		error_exit(a);
	i = 0;
	while (split[i])
		i++;
	parse_args(a, i, split);
	free_split(split);
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;

	init_stacks(&a, &b);
	if (ac < 2)
		return (0);
	if (ac == 2)
		parse_single_arg(&a, av[1]);
	else
		parse_args(&a, ac - 1, av + 1);
	if (!is_sorted(&a))
		sort_stack(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
