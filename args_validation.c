/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_validation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:23:05 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/12 15:29:31 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ***********************************************************************check for whitespaces******************************************************************
int	is_whitespace(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

//*****************************************************************check if the arguments are all numbers********************************************************
int	arg_is_valid(char *str)
{
	int	i;
	int	found_a_num;

	i = 0;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		found_a_num = 0;
		while (str[i] && is_whitespace(str[i]))
			i++;
		if ((str[i] == '+' || str[i] == '-') && str[i + 1] >= '0' && str[i + 1] <= '9')
			i++;
		while (str[i] && str[i] >= '0' && str[i] <= '9')
		{
			found_a_num = 1;
			i++;
		}
		if (!found_a_num || (str[i] && !is_whitespace(str[i])))
			return (0);
		while (str[i] && is_whitespace(str[i]))
			i++;
	}
	return (1);
}

//*****************************************************************main args validation function*****************************************************************
int args_validation(char **args)
{
	int	i;

	i = 0;
	while (args[i])
	{
		if (!arg_is_valid(args[i]))
			return (0);
		i++;
	}
}

// ./push_swap 45 21 5 -21 --complex --simple --medium --adaptative O(n2) O(n racine n)  O(m log (n))

// 6 5 4 23 8 9
// 3 2 1 6 4 5
// a = 3 2 1 6 4 5