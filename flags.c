/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:11:42 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/15 17:11:42 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static int	set_strategy(t_data *data, char *name)
{
	if (data->strategy == NULL)
		data->strategy = name;
	else if (ft_strcmp(data->strategy, name) != 0)
		return (-1);
	return (1);
}

static int	handle_flag(char *arg, t_data *data)
{
	if (ft_strcmp(arg, "--simple") == 0)
		return (set_strategy(data, "simple"));
	else if (ft_strcmp(arg, "--medium") == 0)
		return (set_strategy(data, "medium"));
	else if (ft_strcmp(arg, "--complex") == 0)
		return (set_strategy(data, "complex"));
	else if (ft_strcmp(arg, "--adaptive") == 0)
		return (set_strategy(data, "adaptive"));
	else if (ft_strcmp(arg, "--bench") == 0)
	{
		data->bench_on = 1;
		return (1);
	}
	else if (arg[0] == '-' && arg[1] == '-')
		return (-1);
	return (0);
}

char	**parse_flags(int argc, char **argv, t_data *data)
{
	int		i;
	int		j;
	int		res;
	char	**args;

	args = malloc(sizeof(char *) * argc);
	if (!args)
		return (NULL);
	i = 1;
	j = 0;
	while (i < argc)
	{
		res = handle_flag(argv[i], data);
		if (res == -1)
		{
			free(args);
			return (NULL);
		}
		if (res == 0)
			args[j++] = argv[i];
		i++;
	}
	args[j] = NULL;
	return (args);
}
