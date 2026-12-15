/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:26:49 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/15 11:30:52 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ft_creat_new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->index = 0;
	node->value = value;
	node->next = NULL;
	return (node);
}

t_node	*ft_get_last_node(t_stack *stack)
{
	t_node	*current;

	current = stack->top;
	if (!current)
		return (NULL);
	while (current->next)
	{
		current = current->next;
	}
	return (current);
}

void	ft_stack_add_back(t_stack *stack, t_node *node)
{
	t_node	*last;

	last = ft_get_last_node(stack);
	if (!last)
		stack->top = node;
	else
		last->next = node;
	stack->size++;
}

char	*ft_stack_clear(t_stack *stack)
{
	t_node	*next;

	while (stack->top)
	{
		next = stack->top->next;
		free(stack->top);
		stack->top = next;
	}
	stack->size = 0;
	return (NULL);
}

int	ft_stack_is_sorted(t_stack *stack)
{
	int		last;
	t_node	*current;

	if (stack->size < 2)
		return (1);
	current = stack->top;
	last = current->index;
	current = current->next;
	while (current)
	{
		if (last > current->index)
			return (0);
		last = current->index;
		current = current->next;
	}
	return (1);
}
