/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:49:39 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/23 11:02:45 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_bits(int size)
{
	int	count;

	count = 0;
	size--;
	while (size > 0)
	{
		size >>= 1;
		count++;
	}
	return (count);
}

void	sort_complex(t_data *data, t_stack *stack_a, t_stack *stack_b)
{
	int	num;
	int	idx;
	int	size;

	data->complexity = "O(n log n)";
	if (ft_stack_is_sorted(stack_a))
		return ;
	num = find_max_bits(stack_a->size);
	idx = 0;
	while (num > 0)
	{
		size = stack_a->size;
		while (size > 0)
		{
			if ((stack_a->top->index >> idx) & 1)
				ra(data);
			else
				pb(data);
			size--;
		}
		while (stack_b->top)
			pa(data);
		num--;
		idx++;
	}
}
