/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:36:45 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/31 14:16:40 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	choose_algorithm(t_node **stack_a, t_node **stack_b)
{
	int	size;

	set_rank(*stack_a);
	if (is_sorted(*stack_a))
		return ;
	size = ft_lstize(*stack_a);
	if (size == 2)
		sa(stack_a);
	else if (size == 3)
		sort_three(stack_a);
	else if (size <= 5)
		sort_five(stack_a, stack_b);
	else
		ft_sort(stack_a, stack_b);
}

int	process_content(char *str, t_node **stack)
{
	long	temp;
	t_node	*node;

	if (syntax_check(str) == 0)
		return (0);
	temp = ft_atol(str);
	if (temp > INT_MAX || temp < INT_MIN)
		return (0);
	if (is_duplicate(*stack, (int)temp) == 1)
		return (0);
	node = ft_lstnew((int)temp);
	if (!node)
		return (0);
	ft_lstadd_back(stack, node);
	return (1);
}

int	parse_args(int argc, char **argv, t_node **stack)
{
	int		i;
	int		j;
	char	**args;

	i = 1;
	while (i < argc)
	{
		args = ft_split(argv[i], ' ');
		if (!args)
			return (0);
		j = 0;
		while (args[j])
		{
			if (process_content(args[j], stack) == 0)
			{
				write(2, "Error\n", 6);
				free_matrix(args);
				return (0);
			}
			j++;
		}
		free_matrix(args);
		i++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;
	int		size;

	size = 0;
	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		return (0);
	if (parse_args(argc, argv, &stack_a) == 0)
	{
		ft_free_stack(stack_a);
		return (0);
	}
	size = ft_lstize(stack_a);
	if (size == 0)
	{
		write(2, "Error\n", 6);
		ft_free_stack(stack_a);
		return (0);
	}
	choose_algorithm(&stack_a, &stack_b);
	ft_free_stack(stack_a);
	ft_free_stack(stack_b);
	return (0);
}
