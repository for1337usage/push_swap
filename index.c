/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:45:28 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/19 15:23:07 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_stack *stack_a)
{
	long long	bigger_than;
	t_node		*node;
	t_node		*s_node;

	node = stack_a->top;
	while (node)
	{
		bigger_than = 0;
		s_node = stack_a->top;
		while (s_node)
		{
			if (node->value > s_node->value)
				bigger_than++;
			s_node = s_node->next;
		}
		node->index = bigger_than;
		node = node->next;
	}
}
