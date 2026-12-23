#include "push_swap.h"

void	rotate_a_to_top(t_data *data, int pos)
{
	int	i;

	if (!data || pos <= 0 || pos >= data->stack_a.size)
		return ;
	i = 0;
	if (pos <= data->stack_a.size / 2)
	{
		while (i < pos)
		{
			ra(data);
			i++;
		}
	}
	else
	{
		while (i < data->stack_a.size - pos)
		{
			rra(data);
			i++;
		}
	}
}

void	rotate_b_to_top(t_data *data, int pos)
{
	int	i;

	if (!data || pos <= 0 || pos >= data->stack_b.size)
		return ;
	i = 0;
	if (pos <= data->stack_b.size / 2)
	{
		while (i < pos)
		{
			rb(data);
			i++;
		}
	}
	else
	{
		while (i < data->stack_b.size - pos)
		{
			rrb(data);
			i++;
		}
	}
}
