/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   updated_libft_funcs.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:21:14 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/15 16:35:38 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(int c)
{
	if (c <= '9' && c >= '0')
	{
		return (1);
	}
	return (0);
}

long	ft_atoi(const char *nptr)
{
	long	result;
	long	limit;
	int		sign;

	sign = 1;
	result = 0;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == ' ')
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	limit = INT_MAX;
	if (sign < 0)
		limit++;
	while (ft_isdigit(*nptr))
	{
		if (result > (limit - (*nptr - '0')) / 10)
			return (sign * (limit + 1));
		result = result * 10 + *nptr - '0';
		nptr++;
	}
	return (result * sign);
}
