/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_helper.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:21:39 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 16:21:42 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	ft_check_sort(t_node *stack, t_node *stack_b)
{
	int	res;

	res = 0;
	if (stack == NULL)
		return (1);
	if (stack_b != NULL)
		return (0);
	res = is_sorted(stack);
	return (res);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while ((s1[i] == s2[i]) && s1[i] && s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	print_result(t_node *stack_a, t_node *stack_b)
{
	if (ft_check_sort(stack_a, stack_b) != 1)
		write(2, "KO\n", 3);
	else
		write(1, "OK\n", 3);
}

int	exec_swap_push(t_node **a, t_node **b, char *line)
{
	if (ft_strcmp(line, "sa\n") == 0)
		return (swap(a), 1);
	if (ft_strcmp(line, "sb\n") == 0)
		return (swap(b), 1);
	if (ft_strcmp(line, "ss\n") == 0)
	{
		swap(a);
		swap(b);
		return (1);
	}
	if (ft_strcmp(line, "pa\n") == 0)
		return (pa_op(a, b), 1);
	if (ft_strcmp(line, "pb\n") == 0)
		return (pb_op(a, b), 1);
	return (0);
}

int	exec_rotate_rev(t_node **a, t_node **b, char *line)
{
	if (ft_strcmp(line, "ra\n") == 0)
		return (rotate(a), 1);
	if (ft_strcmp(line, "rb\n") == 0)
		return (rotate(b), 1);
	if (ft_strcmp(line, "rr\n") == 0)
	{
		rotate(a);
		rotate(b);
		return (1);
	}
	if (ft_strcmp(line, "rra\n") == 0)
		return (reverse_rotate(a), 1);
	if (ft_strcmp(line, "rrb\n") == 0)
		return (reverse_rotate(b), 1);
	if (ft_strcmp(line, "rrr\n") == 0)
	{
		reverse_rotate(a);
		reverse_rotate(b);
		return (1);
	}
	return (0);
}
