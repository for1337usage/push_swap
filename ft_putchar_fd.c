/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:59:15 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/19 17:00:01 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putchar_fd(char c, int fd, ssize_t *ret)
{
	int	i;

	if (*ret == -1)
		return ;
	i = write(fd, &c, 1);
	if (i == 1)
		*ret += 1;
	else
		*ret = -1;
}
