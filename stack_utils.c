/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:26:49 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/14 17:49:19 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	creat_new_node(int value, int index)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	node->index = index;
	node->value = value;
	node->next = NULL;
}
