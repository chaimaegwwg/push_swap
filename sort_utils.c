/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 17:11:55 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 17:11:56 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_rank(t_node *stack)
{
	t_node	*current;
	t_node	*compare;
	int		count;

	current = stack;
	while (current)
	{
		compare = stack;
		count = 0;
		while (compare)
		{
			if (compare->value < current->value)
				count++;
			compare = compare->next;
		}
		current->rank = count;
		current = current->next;
	}
}

int	find_pos(t_node *stack, int rank_to_find)
{
	int	i;

	i = 0;
	while (stack != NULL)
	{
		if (stack->rank == rank_to_find)
			return (i);
		i++;
		stack = stack->next;
	}
	return (i);
}

int	get_max_rank(t_node *stack)
{
	int	max;

	max = 0;
	while (stack != NULL)
	{
		if (stack->rank >= max)
		{
			max = stack->rank;
		}
		stack = stack->next;
	}
	return (max);
}
