/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:59:34 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/19 17:00:14 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putunbr_fd(unsigned int n, int fd, ssize_t *ret)
{
	char	c;

	if (n >= 10)
		ft_putunbr_fd(n / 10, fd, ret);
	c = n % 10 + '0';
	ft_putchar_fd(c, fd, ret);
}
