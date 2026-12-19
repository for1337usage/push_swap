#include "push_swap.h"

static void	rev_rotate_stack(t_stack *s)
{
	t_node	*prev;
	t_node	*last;

	if (!s || s->size < 2)
		return ;
	prev = s->top;
	while (prev->next && prev->next->next)
		prev = prev->next;
	last = ft_get_last_node(s);
	last->next = s->top;
	prev->next = NULL;
	s->top = last;
}


void	rra(t_data *data)
{
	if (!data || data->stack_a.size < 2)
		return ;
	rev_rotate_stack(&data->stack_a);
	write(1, "rra\n", 4);
	data->rra++;
}

void	rrb(t_data *data)
{
	if (!data || data->stack_b.size < 2)
		return ;
	rev_rotate_stack(&data->stack_b);
	write(1, "rrb\n", 4);
	data->rrb++;
}

void	rrr(t_data *data)
{
	if (!data || (data->stack_a.size < 2 && data->stack_b.size < 2))
		return ;
	rev_rotate_stack(&data->stack_a);
	rev_rotate_stack(&data->stack_b);
	write(1, "rrr\n", 4);
	data->rrr++;
}