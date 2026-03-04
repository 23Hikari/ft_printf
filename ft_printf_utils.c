/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anlabib <anlabib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 19:46:36 by anlabib           #+#    #+#             */
/*   Updated: 2025/11/20 19:49:38 by anlabib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(int c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(const char *s)
{
	int	len;

	len = 0;
	if (!s)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (*s)
	{
		write(1, &*s++, 1);
		len++;
	}
	return (len);
}

int	ft_putnbr(int n)
{
	int		len;
	char	c;

	len = 0;
	c = 0;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
		len++;
	}
	if (n > 9)
		len += ft_putnbr(n / 10);
	c = n % 10 + '0';
	len += ft_putchar(c);
	return (len);
}

int	ft_putnbr_unsigned(unsigned int n)
{
	int		len;
	char	c;

	len = 0;
	c = 0;
	if (n > 9)
		len += ft_putnbr_unsigned(n / 10);
	c = n % 10 + '0';
	len += ft_putchar(c);
	return (len);
}
