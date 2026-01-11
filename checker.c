/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:15:36 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/31 14:17:22 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	ft_operation(t_node **stack_a, t_node **stack_b, char *line)
{
	if (exec_swap_push(stack_a, stack_b, line))
		return (1);
	if (exec_rotate_rev(stack_a, stack_b, line))
		return (1);
	return (0);
}

int	exec_loop(t_node **stack_a, t_node **stack_b)
{
	char	*line;
	int		res;

	line = get_next_line(0);
	while (line)
	{
		res = ft_operation(stack_a, stack_b, line);
		if (res != 1)
		{
			free(line);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}

int	init_stack(int argc, char **argv, t_node **a)
{
	int	size;

	if (argc < 2)
		return (0);
	if (parse_args(argc, argv, a) == 0)
	{
		ft_free_stack(*a);
		return (-1);
	}
	size = ft_lstize(*a);
	if (size == 0)
	{
		write(2, "Error\n", 6);
		ft_free_stack(*a);
		return (-1);
	}
	return (1);
}

int	exec_or_error(t_node **a, t_node **b)
{
	if (exec_loop(a, b) == 0)
	{
		write(2, "Error\n", 6);
		ft_free_stack(*a);
		ft_free_stack(*b);
		return (0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (init_stack(argc, argv, &stack_a) != 1)
		return (0);
	if (!exec_or_error(&stack_a, &stack_b))
		return (0);
	print_result(stack_a, stack_b);
	ft_free_stack(stack_a);
	ft_free_stack(stack_b);
	return (0);
}
