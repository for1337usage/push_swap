/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:51:32 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/17 11:03:09 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_data *data)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_node	*node;

	stack_a = &data->stack_a;
	stack_b = &data->stack_b;
	if (!stack_a->size)
		return ;
	node = stack_a->top;
	stack_a->top = stack_a->top->next;
	node->next = stack_b->top;
	stack_b->top = node;
	stack_a->size--;
	stack_b->size++;
	data->pb++;
	write(1, "pb\n", 3);
}

void	pa(t_data *data)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_node	*node;

	stack_a = &data->stack_a;
	stack_b = &data->stack_b;
	if (!stack_b->size)
		return ;
	node = stack_b->top;
	stack_b->top = stack_b->top->next;
	node->next = stack_a->top;
	stack_a->top = node;
	stack_b->size--;
	stack_a->size++;
	data->pa++;
	write(1, "pa\n", 3);
}
