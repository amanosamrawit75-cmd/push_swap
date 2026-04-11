/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrawit <samrawit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 22:58:25 by samrawit          #+#    #+#             */
/*   Updated: 2026/04/08 01:28:10 by samrawit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

t_node	*new_node(int value);

char	**ft_split(char const *s, char c);
char	*copy_word(char const *s, int len);
int		count_words(char const *s, char c);
int		word_len(char const *s, char c);
void	free_all(char **arr, int i);
void	free_split(char **split);
char	**ft_split(char const *s, char c);
void	free_split(char **split);
void	assign_index(t_stack *a);
int		get_max_bits(t_stack *a);
void	radix_sort(t_stack *a, t_stack *b);
void	sort_four(t_stack *a, t_stack *b);
void	sort_five(t_stack *a, t_stack *b);
int		find_min_position(t_stack *a);
void	sort_two(t_stack *a);
void	sort_three(t_stack *a);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
void	add_back(t_stack *stack, t_node *new_node);
void	free_stack(t_stack *stack);
void	parse_args(t_stack *a, int ac, char **av);
int		is_valid_number(char *str);
long	ft_atol_ps(const char *str);
int		has_duplicate(t_stack *a, int value);
int		is_sorted(t_stack *a);
void	error_exit(t_stack *a);

#endif