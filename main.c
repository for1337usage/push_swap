/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:18:21 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/08 17:52:45 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int argc, char **argv)
{
	if (argc == 1)
	{
		return ("ERROR");//does the right thing later
	}
	args_validation(argv + 1);
}
