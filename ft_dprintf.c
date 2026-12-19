/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dprintf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:59:11 by ael-mtao          #+#    #+#             */
/*   Updated: 2026/12/19 16:59:54 by ael-mtao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_put_hex_fd(unsigned long n, int fd, int is_upper, ssize_t *ret)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (n >= 16)
		ft_put_hex_fd(n / 16, fd, is_upper, ret);
	if (is_upper)
		ft_putchar_fd(ft_toupper(hex[n % 16]), fd, ret);
	else
		ft_putchar_fd(hex[n % 16], fd, ret);
}

static void	ft_process_ptr(va_list *args, ssize_t *ret, int fd)
{
	void	*p;

	p = va_arg(*args, void *);
	if (!p)
	{
		ft_putstr_fd("(nil)", fd, ret);
		return ;
	}
	ft_putstr_fd("0x", fd, ret);
	ft_put_hex_fd((unsigned long)p, fd, 0, ret);
}

static void	process(const char *str, va_list *args, ssize_t *ret, int fd)
{
	if (!*str)
		*ret = -1;
	else if (*str == '%')
		ft_putchar_fd(*str, fd, ret);
	else if (*str == 'd' || *str == 'i')
		ft_putnbr_fd(va_arg(*args, int), fd, ret);
	else if (*str == 's')
		ft_putstr_fd(va_arg(*args, char *), fd, ret);
	else if (*str == 'c')
		ft_putchar_fd(va_arg(*args, int), fd, ret);
	else if (*str == 'u')
		ft_putunbr_fd(va_arg(*args, unsigned int), fd, ret);
	else if (*str == 'x')
		ft_put_hex_fd(va_arg(*args, unsigned int), fd, 0, ret);
	else if (*str == 'X')
		ft_put_hex_fd(va_arg(*args, unsigned int), fd, 1, ret);
	else if (*str == 'p')
		ft_process_ptr(args, ret, fd);
	else
	{
		ft_putchar_fd('%', fd, ret);
		ft_putchar_fd(*str, fd, ret);
	}
}

int	ft_dprintf(int fd, const char *str, ...)
{
	va_list	args;
	ssize_t	ret;

	ret = 0;
	if (!str)
		return (-1);
	va_start(args, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			process(str, &args, &ret, fd);
		}
		else
			ft_putchar_fd(*str, fd, &ret);
		if (ret == -1)
		{
			va_end(args);
			return (ret);
		}
		str++;
	}
	va_end(args);
	return (ret);
}
