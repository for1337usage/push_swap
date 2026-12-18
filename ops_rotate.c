#include "push_swap.h"

static void	rotate_stack(t_stack *s)
{
	t_node	*first;
	t_node	*second;
	t_node	*last;

	if (!s || s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	last = ft_get_last_node(s);
	last->next = first;
	first->next = NULL;
	s->top = second;
}

void	ra(t_data *data)
{
	if (!data || data->stack_a.size < 2)
		return ;
	rotate_stack(&data->stack_a);
	write(1, "ra\n", 3);
	data->ra++;
}

void	rb(t_data *data)
{
	if (!data || data->stack_b.size < 2)
		return ;
	rotate_stack(&data->stack_b);
	write(1, "rb\n", 3);
	data->rb++;
}

void	rr(t_data *data)
{
	if (!data || (data->stack_a.size < 2 && data->stack_b.size < 2))
		return ;
	rotate_stack(&data->stack_a);
	rotate_stack(&data->stack_b);
	write(1, "rr\n", 3);
	data->rr++;
}
