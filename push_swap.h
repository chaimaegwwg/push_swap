/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:59:58 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 17:00:28 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# define INT_MAX 2147483647
# define INT_MIN -2147483648

typedef struct node
{
	int			value;
	int			rank;
	struct node	*next;

}				t_node;

long			ft_atol(const char *str);
int				syntax_check(char *str);
int				is_duplicate(t_node *stack, int value);
void			free_matrix(char **arr);
void			ft_free_stack(t_node *stack);

void			ft_pfree(char **ft_split);
char			*ft_aloc(char *ptr, char c, int *pos);
int				ft_allocc(char *s, char c, int *pos);
int				ft_word(char const *s, char c);

char			**ft_split(char const *s, char c);
void			choose_algorithm(t_node **stack_a, t_node **stack_b);
int				process_content(char *str, t_node **stack);
int				parse_args(int argc, char **argv, t_node **stack);
void			pb(t_node **stack_a, t_node **stack_b);
void			pa(t_node **stack_a, t_node **stack_b);
void			reverse_rotate(t_node **stack);
void			rra(t_node **a);
void			rrb(t_node **b);
void			rrr(t_node **a, t_node **b);
void			rotate(t_node **stack);
void			ra(t_node **a);
void			rb(t_node **b);
void			rr(t_node **a, t_node **b);
void			sort_back_to_a(t_node **stack, t_node **stack_b);
void			push_chunks_to_b(t_node **stack, t_node **stack_b, int size);
void			ft_sort(t_node **stack, t_node **stack_b);
void			ft_sort(t_node **stack, t_node **stack_b);
void			apply_sort_logic(t_node **stack, int first, int second,
					int three);
void			sort_three(t_node **stack);
void			move_max_to_top(t_node **stack);
void			return_and_fix(t_node **stack, t_node **stack_b);
void			sort_five(t_node **stack, t_node **stack_b);
void			set_rank(t_node *stack);
int				find_pos(t_node *stack, int rank_to_find);
int				get_max_rank(t_node *stack);
t_node			*ft_lstnew(int content);
void			ft_lstadd_back(t_node **lst, t_node *new);
int				ft_lstize(t_node *stack);
int				is_sorted(t_node *stack);
void			swap(t_node **stack);
void			sa(t_node **stack_a);
void			sb(t_node **stack_b);
void			ss(t_node **stack_a, t_node **stack_b);

int				parse_args(int argc, char **argv, t_node **stack);
void			pb_op(t_node **stack_a, t_node **stack_b);
void			pa_op(t_node **stack_a, t_node **stack_b);

#endif
