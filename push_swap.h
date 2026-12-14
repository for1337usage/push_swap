/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 23:40:05 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/14 23:41:06 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

/* Structures */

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

typedef struct s_bench
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

/* args_validation.c */
int		is_whitespace(char c);
int		arg_is_valid(char *str);
int		args_validation(char **args);

/* flags.c */
int		parse_flags(int argc, char **argv, char ***args,
			char **strategy, int *bench_on);

/* build_stack.c */
int		build_stack(char **args, t_stack *a);
int		has_duplicate(t_stack *s, int value);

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
void	pa(t_stack *a, t_stack *b, t_bench *bench);
void	pb(t_stack *a, t_stack *b, t_bench *bench);

void	sa(t_stack *a, t_bench *bench);
void	sb(t_stack *b, t_bench *bench);
void	ss(t_stack *a, t_stack *b, t_bench *bench);

void	ra(t_stack *a, t_bench *bench);
void	rb(t_stack *b, t_bench *bench);
void	rr(t_stack *a, t_stack *b, t_bench *bench);

void	rra(t_stack *a, t_bench *bench);
void	rrb(t_stack *b, t_bench *bench);
void	rrr(t_stack *a, t_stack *b, t_bench *bench);

/* sort_utils.c */
void	rotate_a_to_top(t_stack *a, t_bench *bench, int pos);
void	rotate_b_to_top(t_stack *b, t_bench *bench, int pos);

/* algorithms */
void	sort_simple(t_stack *a, t_stack *b, t_bench *bench);
void	sort_medium(t_stack *a, t_stack *b, t_bench *bench);
void	sort_complex(t_stack *a, t_stack *b, t_bench *bench);
void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench,
			double disorder);

/* bench.c, main.c */
void	print_bench(t_bench *bench, char *strategy, double disorder);
void	run_strategy(char *strategy, t_stack *a, t_stack *b,
			t_bench *bench, double disorder);
void	error_exit(t_stack *a, t_stack *b);

#endif
