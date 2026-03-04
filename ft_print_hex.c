/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anlabib <anlabib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 19:48:17 by anlabib           #+#    #+#             */
/*   Updated: 2025/11/20 19:49:49 by anlabib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hex(unsigned int n, char format)
{
	int		len;
	char	c;
	char	*base;
	char	*basemaj;

	len = 0;
	c = 0;
	base = "0123456789abcdef";
	basemaj = "0123456789ABCDEF";
	if (n >= 16)
		len += ft_putnbr_hex(n / 16, format);
	if (format == 'x')
		c = base[n % 16];
	else if (format == 'X')
		c = basemaj[n % 16];
	len += ft_putchar(c);
	return (len);
}

int	ft_putnbr_adress(unsigned long n)
{
	int		len;
	char	c;
	char	*base;

	len = 0;
	c = 0;
	base = "0123456789abcdef";
	if (n >= 16)
		len += ft_putnbr_adress(n / 16);
	c = base[n % 16];
	len += ft_putchar(c);
	return (len);
}

int	ft_print_adress(void *ptr)
{
	int				len;
	unsigned long	ad;

	len = 0;
	ad = (unsigned long)ptr;
	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	len += 2;
	len += ft_putnbr_adress(ad);
	return (len);
}
