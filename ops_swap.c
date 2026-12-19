#include "push_swap.h"

static	void	swap_stack(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (!s || s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	s->top = second;
}
    
void	sa(t_data *data)
{
	if (!data || data->stack_a.size < 2)
		return ;
	swap_stack(&data->stack_a);
	write(1, "sa\n", 3);
	data->sa++;
}
void	sb(t_data *data)
{
	if (!data || data->stack_b.size < 2)
		return ;
	swap_stack(&data->stack_b);
	write(1, "sb\n", 3);
	data->sb++;
}

void	ss(t_data *data)
{
	if (!data || (data->stack_a.size < 2 && data->stack_b.size < 2))
		return ;
	swap_stack(&data->stack_a);
    swap_stack(&data->stack_b);
    
    write(1, "ss\n", 3);
	data->ss++;
}
