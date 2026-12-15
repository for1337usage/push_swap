/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:18:21 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/15 18:15:22 by ael-mtao         ###   ########.fr       */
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
	data->complexity = NULL;
}

static int	setup_input(int argc, char **argv, t_data *data)
{
	char	**args;

	args = parse_flags(argc, argv, data);
	if (!args || !args[0])
	{
		free(args);
		return (0);
	}
	if (!data->strategy)
		data->strategy = "adaptive";
	if (!args_validation(args, &data->stack_a))
	{
		free(args);
		return (0);
	}
	free(args);
	return (1);
}

static void	clear_data(t_data *data)
{
	ft_stack_clear(&data->stack_a);
	ft_stack_clear(&data->stack_b);
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc == 1)
		return (0);
	data_init(&data);
	if (!setup_input(argc, argv, &data))
	{
		clear_data(&data);
		write(2, "Error\n", 6);
		return (1);
	}
	clear_data(&data);
	return (0);
}
