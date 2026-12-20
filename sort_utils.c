#include "push_swap.h"

void	rotate_a_to_top(t_data *d, int pos)
{
	int	i;

	if (!d || !d->stack_a || pos <= 0 || pos >= d->stack_a->size)
		return ;
	i = 0;
	if (pos <= d->stack_a->size / 2)
	{
		while (i < pos)
		{
			ra(d);
			i++;
		}
	}
	else
	{
		while (i < d->stack_a->size - pos)
		{
			rra(d);
			i++;
		}
	}
}

void	rotate_b_to_top(t_data *d, int pos)
{
	int	i;

	if (!d || !d->stack_b || pos <= 0 || pos >= d->stack_b->size)
		return ;
	i = 0;
	if (pos <= d->stack_b->size / 2)
	{
		while (i < pos)
		{
			rb(d);
			i++;
		}
	}
	else
	{
		while (i < d->stack_b->size - pos)
		{
			rrb(d);
			i++;
		}
	}
}
