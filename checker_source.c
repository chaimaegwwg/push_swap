/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_source.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 14:13:40 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/31 14:13:42 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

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
