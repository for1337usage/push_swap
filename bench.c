/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 15:24:44 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/19 19:29:29 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(t_data *data)
{
	int	x;

	x = data->disorder * 10000 + 0.5;
	ft_dprintf(2, "[bench] disorder: %d.", x / 100);
	if (x % 100 < 10)
		ft_dprintf(2, "0");
	ft_dprintf(2, "%d%%\n", x % 100);
}

void	print_bench(t_data *data)
{
	int	total_ops;

	total_ops = data->sa + data->sb + data->ss + data->pa + data->pb;
	total_ops += data->ra + data->rb + data->rr;
	total_ops += data->rra + data->rrb + data->rrr;
	print_disorder(data);
	ft_dprintf(2, "[bench] strategy: %s / %s\n",
		data->strategy, data->complexity);
	ft_dprintf(2, "[bench] total_ops: %d\n", total_ops);
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		data->sa, data->sb, data->ss, data->pa, data->pb);
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		data->ra, data->rb, data->rr, data->rra, data->rrb, data->rrr);
}
