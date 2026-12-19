/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:59:26 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/19 17:00:11 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr_fd(char *s, int fd, ssize_t *ret)
{
	if (!s)
	{
		ft_putstr_fd("(null)", fd, ret);
		return ;
	}
	while (*s)
	{
		ft_putchar_fd(*s, fd, ret);
		s++;
	}
}
