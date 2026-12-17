/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:03:57 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/17 20:51:53 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	calcul_disorder(t_data *data)
{
	long long	mistakes;
	long long	total_pairs;
	t_node		*node;
	t_node		*snode;

	mistakes = 0;
	total_pairs = 0;
	node = data->stack_a.top;
	while (node && node->next)
	{
		snode = node->next;
		while (snode)
		{
			if (node->index > snode->index)
				mistakes++;
			snode = snode->next;
			total_pairs++;
		}
		node = node->next;
	}
	if (!data->stack_a.top || !data->stack_a.top->next)
		data->disorder = 0.0;
	else
		data->disorder = (double)mistakes / (double)total_pairs;
}
