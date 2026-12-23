/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:56:07 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/23 14:12:40 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_data *data)
{
	if (data->disorder < 0.2)
		return ; // sort_simple(data); added after this sort is coded
	else if (data->disorder >= 0.2 && data->disorder < 0.5)
		return ; // sort_medium(data); added after this sort is coded
	else
		sort_complex(data, &data->stack_a, &data->stack_b);
}
