/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:48:03 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/12 16:05:51 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
// # include "libft/libft.h"

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef enum e_class
{
	CLASS_N2,
	CLASS_NSQRTN,
	CLASS_NLOGN
}	t_class;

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

typedef struct s_ctx
{
	t_stack		a;
	t_stack		b;
	t_bench		bench;
	t_strategy	strategy;
	t_class		complexity;
	int			bench_on;
	double		disorder;
}	t_ctx;

/* args_validation.c */
int		is_whitespace(char c);
int		arg_is_valid(char *str);
int		args_validation(char **args);
/* flags.c */
char	**parse_flags(int argc, char **argv, t_ctx *ctx);
/* build_stack.c */
int		build_stack(char **args, t_ctx *ctx);
int		has_duplicate(t_stack *s, int value);
/* stack_utils.c */
t_node	*node_new(int value);
void	stack_add_back(t_stack *s, t_node *node);
void	stack_clear(t_stack *s);
t_node	*stack_last(t_stack *s);
int		stack_is_sorted(t_stack *s);
/* stack_find.c */
int		stack_min_pos(t_stack *s);
int		stack_max_pos(t_stack *s);
int		stack_find_pos(t_stack *s, int index);
/* index.c, disorder.c */
void	assign_index(t_stack *a);
double	compute_disorder(t_stack *a);
/* operations */
void	pa(t_ctx *ctx);
void	pb(t_ctx *ctx);
void	sa(t_ctx *ctx);
void	sb(t_ctx *ctx);
void	ss(t_ctx *ctx);
void	ra(t_ctx *ctx);
void	rb(t_ctx *ctx);
void	rr(t_ctx *ctx);
void	rra(t_ctx *ctx);
void	rrb(t_ctx *ctx);
void	rrr(t_ctx *ctx);
/* sort_utils.c */
void	rotate_a_to_top(t_ctx *ctx, int pos);
void	rotate_b_to_top(t_ctx *ctx, int pos);
/* algorithms */
void	sort_simple(t_ctx *ctx);
void	sort_medium(t_ctx *ctx);
void	sort_complex(t_ctx *ctx);
void	sort_adaptive(t_ctx *ctx);
/* bench.c, main.c */
void	print_bench(t_ctx *ctx);
void	ctx_init(t_ctx *ctx);
void	run_strategy(t_ctx *ctx);
void	error_exit(t_ctx *ctx, char **nums);

#endif