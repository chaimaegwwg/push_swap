/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_big.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 17:02:19 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 17:07:28 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_factor(int size)
{
	if (size <= 100)
		return (size / 6);
	return (size / 14);
}

void	push_chunks_to_b(t_node **stack, t_node **stack_b, int size)
{
	int	start;
	int	end;

	start = 0;
	end = get_chunk_factor(size);
	while (*stack)
	{
		if ((*stack)->rank <= start)
		{
			pb(stack, stack_b);
			rb(stack_b);
			start++;
			end++;
		}
		else if ((*stack)->rank <= end)
		{
			pb(stack, stack_b);
			start++;
			end++;
		}
		else
			ra(stack);
	}
}

void	sort_back_to_a(t_node **stack, t_node **stack_b)
{
	int	size;
	int	rank;
	int	index;

	while (*stack_b)
	{
		size = ft_lstize(*stack_b);
		rank = get_max_rank(*stack_b);
		index = find_pos(*stack_b, rank);
		if (index < size / 2)
		{
			while ((*stack_b)->rank != rank)
				rb(stack_b);
		}
		else
		{
			while ((*stack_b)->rank != rank)
				rrb(stack_b);
		}
		pa(stack, stack_b);
	}
}

void	ft_sort(t_node **stack, t_node **stack_b)
{
	int	size;

	size = ft_lstize(*stack);
	push_chunks_to_b(stack, stack_b, size);
	sort_back_to_a(stack, stack_b);
}
