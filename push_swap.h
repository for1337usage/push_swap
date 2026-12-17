/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:11:53 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/17 10:06:11 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_data
{
	t_stack	stack_a;
	t_stack	stack_b;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		bench_on;
	double	disorder;
	char	*strategy;
	char	*complexity;
}	t_data;

/* ops */
void	pa(t_data *data);
void	pb(t_data *data);

/* updated_libft_funcs.c */
long	ft_atoi(const char *nptr);
int		ft_isdigit(int c);

/* args_validation.c */
int		is_whitespace(char c);
int		arg_is_valid(char *str);
int		extract_integers(char *str, t_stack *stack_a);
int		has_duplicate(t_stack *stack, int value);
int		args_validation(char **args, t_stack *stack_a);

/* flags.c */
char	**parse_flags(int argc, char **argv, t_data *data);

/* stack_utils.c */
t_node	*ft_creat_new_node(int value);
t_node	*ft_get_last_node(t_stack *stack);
void	ft_stack_add_back(t_stack *stack, t_node *node);
void	ft_stack_clear(t_stack *stack);
int		ft_stack_is_sorted(t_stack *stack);

/* stack_find.c */
int		stack_min_pos(t_stack *s);
int		stack_max_pos(t_stack *s);
int		stack_find_pos(t_stack *s, int index);

/* index.c, disorder.c */
void	assign_index(t_stack *a);
double	compute_disorder(t_stack *a);

/* operations */
void	pa(t_data *data);
void	pb(t_data *data);
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

/* sort_utils.c */
void	rotate_a_to_top(t_data *data, int pos);
void	rotate_b_to_top(t_data *data, int pos);

/* algorithms */
void	sort_simple(t_data *data);
void	sort_medium(t_data *data);
void	sort_complex(t_data *data);
void	sort_adaptive(t_data *data);

/* bench.c, main.c */
void	data_init(t_data *data);
void	print_bench(t_data *data);
void	run_strategy(t_data *data);
void	error_exit(t_data *data);

#endif
