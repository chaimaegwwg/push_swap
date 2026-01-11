/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 14:15:15 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/31 14:15:44 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H
# include "get_next_line.h"
# include "push_swap.h"

int		parse_args(int argc, char **argv, t_node **stack);
int		ft_check_sort(t_node *stack, t_node *stack_b);
int		process_content(char *str, t_node **stack);
int		ft_strcmp(char *s1, char *s2);
void	print_result(t_node *stack_a, t_node *stack_b);
int		exec_swap_push(t_node **a, t_node **b, char *line);
int		exec_rotate_rev(t_node **a, t_node **b, char *line);
int		ft_operation(t_node **stack_a, t_node **stack_b, char *line);
int		exec_loop(t_node **stack_a, t_node **stack_b);
int		init_stack(int argc, char **argv, t_node **a);
int		exec_or_error(t_node **a, t_node **b);
#endif
