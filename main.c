/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:18:21 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/23 11:56:45 by ael-mtao         ###   ########.fr       */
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
	if (!args)
		return (-1);
	if (!args[0])
	{
		free(args);
		return (0);
	}
	if (!data->strategy)
		data->strategy = "Adaptive";
	if (!args_validation(args, &data->stack_a))
	{
		free(args);
		return (-1);
	}
	assign_index(&data->stack_a);
	calcul_disorder(data);
	free(args);
	return (1);
}

static void	clear_data(t_data *data)
{
	ft_stack_clear(&data->stack_a);
	ft_stack_clear(&data->stack_b);
}

void	run_strategy(t_data *data)
{
	if (ft_strcmp(data->strategy, "Simple") == 0)
		return ;// sort_simple(data); added when coded
	else if (ft_strcmp(data->strategy, "Medium") == 0)
		return ;// sort_medium(data); added when coded
	else if (ft_strcmp(data->strategy, "Complex") == 0)
		sort_complex(data, &data->stack_a, &data->stack_b);
	else
		return ;// sort_adaptive(data); added when coded
}

int	main(int argc, char **argv)
{
	t_data	data;
	int		status;

	if (argc == 1)
		return (0);
	data_init(&data);
	status = setup_input(argc, argv, &data);
	if (status == 1)
	{
		run_strategy(&data);
		if (data.bench_on)
			print_bench(&data);
	}
	else if (status == -1)
		write(2, "Error\n", 6);
	clear_data(&data);
	return (status == -1);
}
