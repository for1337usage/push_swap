/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:18:21 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/15 14:44:59 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	data_init(t_data *data)
{
	data->stack_a.top = NULL;
	data->stack_a.size = 0;
	data->stack_b.top = NULL;
	data->stack_b.size = 0;
	data->sa = 0;
	data->sb = 0;
	data->ss = 0;
	data->pa = 0;
	data->pb = 0;
	data->ra = 0;
	data->rb = 0;
	data->rr = 0;
	data->rra = 0;
	data->rrb = 0;
	data->rrr = 0;
	data->bench_on = 0;
	data->disorder = 0;
	data->strategy = NULL;
	data->complexity = "O(n^2)";
}

int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_data	data;

	data_init(&data);
	if (argc == 1 || !args_validation(argv + 1, &data.stack_a))
		return (0);
}
