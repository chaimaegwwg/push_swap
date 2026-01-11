/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:58:17 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 16:58:55 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_node **stack_a, t_node **stack_b)
{
	t_node	*current;

	if (!(*stack_b) || !(stack_b))
		return ;
	current = *stack_b;
	*stack_b = (*stack_b)->next;
	current->next = *stack_a;
	*stack_a = current;
	write(1, "pa\n", 3);
}

void	pb(t_node **stack_a, t_node **stack_b)
{
	t_node	*current;

	if (!(*stack_a) || !(stack_a))
		return ;
	current = *stack_a;
	*stack_a = (*stack_a)->next;
	current->next = *stack_b;
	*stack_b = current;
	write(1, "pb\n", 3);
}

void	pb_op(t_node **stack_a, t_node **stack_b)
{
	t_node	*current;

	if (!(*stack_a) || !(stack_a))
		return ;
	current = *stack_a;
	*stack_a = (*stack_a)->next;
	current->next = *stack_b;
	*stack_b = current;
}

void	pa_op(t_node **stack_a, t_node **stack_b)
{
	t_node	*current;

	if (!(*stack_b) || !(stack_b))
		return ;
	current = *stack_b;
	*stack_b = (*stack_b)->next;
	current->next = *stack_a;
	*stack_a = current;
}
