/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrawit <samrawit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 00:14:34 by samrawit          #+#    #+#             */
/*   Updated: 2026/04/07 22:41:57 by samrawit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

long	ft_atol_ps(const char *str)
{
	long	result;
	int		sign;
	int		i;

	result = 0;
	sign = 1;
	i = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i])
	{
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	has_duplicate(t_stack *a, int value)
{
	t_node	*current;

	current = a->top;
	while (current)
	{
		if (current->value == value)
			return (1);
		current = current->next;
	}
	return (0);
}

void	parse_args(t_stack *a, int count, char **args)
{
	int		i;
	long	num;
	t_node	*node;

	i = 0;
	while (i < count)
	{
		if (!is_valid_number(args[i]))
			error_exit(a);
		num = ft_atol_ps(args[i]);
		if (num < INT_MIN || num > INT_MAX)
			error_exit(a);
		if (has_duplicate(a, (int)num))
			error_exit(a);
		node = new_node((int)num);
		if (!node)
			error_exit(a);
		add_back(a, node);
		i++;
	}
}
