#include "push_swap.h"

int	stack_min_pos(t_stack *s)
{
	t_node	*first;
	int		min;
	int		pos;
	int		mpos;

	if (!s || !s->top)
		return (-1);
	first = s->top;
	min = first->value;
	pos = 0;
	mpos = 0;
	while (first != NULL)
	{
		if (min > first->value)
		{
			min = first->value;
			mpos = pos;
		}
		first = first->next;
		pos++;
	}
	return (mpos);
}

int	stack_max_pos(t_stack *s)
{
	t_node	*first;
	int		max;
	int		pos;
	int		mpos;

	if (!s || !s->top)
		return (-1);
	first = s->top;
	max = first->value;
	pos = 0;
	mpos = 0;
	while (first != NULL)
	{
		if (max < first->value)
		{
			max = first->value;
			mpos = pos;
		}
		first = first->next;
		pos++;
	}
	return (mpos);
}

int	stack_find_pos(t_stack *s, int index)
{
	t_node	*first;
	int		pos;

	if (!s || !s->top)
		return (-1);
	first = s->top;
	pos = 0;
	while (first != NULL)
	{
		if (index == first->index)
			return (pos);
		first = first->next;
		pos++;
	}
	return (-1);
}
