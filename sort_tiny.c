/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_tiny.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 17:08:02 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 17:08:22 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	apply_sort_logic(t_node **stack, int first, int second, int three)
{
	if ((first < three) && (three < second) && (first < three))
	{
		sa(stack);
		ra(stack);
	}
	else if ((first > second) && (second < three) && (three < first))
		ra(stack);
	else if ((first > second) && (second < three) && (three > first))
		sa(stack);
	else if ((first < second) && (second > three) && (three < first))
		rra(stack);
	else if ((first > second) && (second > three) && (three < first))
	{
		sa(stack);
		rra(stack);
	}
}

void	sort_three(t_node **stack)
{
	int	first;
	int	second;
	int	three;

	first = (*stack)->value;
	second = (*stack)->next->value;
	three = (*stack)->next->next->value;
	apply_sort_logic(stack, first, second, three);
}

void	move_max_to_top(t_node **stack)
{
	int	rank;
	int	index;
	int	size;

	rank = get_max_rank(*stack);
	index = find_pos(*stack, rank);
	size = ft_lstize(*stack);
	if (index < size / 2)
	{
		while ((*stack)->rank != rank)
			ra(stack);
	}
	else
	{
		while ((*stack)->rank != rank)
			rra(stack);
	}
}

void	return_and_fix(t_node **stack, t_node **stack_b)
{
	int	size_b;

	size_b = ft_lstize(*stack_b);
	if (size_b == 2)
	{
		if ((*stack_b)->rank < (*stack_b)->next->rank)
			sb(stack_b);
		pa(stack, stack_b);
		pa(stack, stack_b);
		ra(stack);
		ra(stack);
	}
	else
	{
		pa(stack, stack_b);
		ra(stack);
	}
}

void	sort_five(t_node **stack, t_node **stack_b)
{
	int	i;
	int	size;

	size = ft_lstize(*stack);
	if (size == 5)
		i = 0;
	else
		i = 1;
	while (i < 2)
	{
		move_max_to_top(stack);
		pb(stack, stack_b);
		i++;
	}
	sort_three(stack);
	return_and_fix(stack, stack_b);
}
