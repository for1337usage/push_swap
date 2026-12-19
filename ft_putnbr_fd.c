/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:59:21 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/19 17:00:09 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putnbr_fd(long long n, int fd, ssize_t *ret)
{
	char	c;

	if (n < 0)
	{
		ft_putchar_fd('-', fd, ret);
		n *= -1;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd, ret);
	c = n % 10 + '0';
	ft_putchar_fd(c, fd, ret);
}
