/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utilities2.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bilyas <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 15:16:59 by bilyas            #+#    #+#             */
/*   Updated: 2025/12/01 15:16:59 by bilyas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_uns(unsigned int n)
{
	int	i;

	i = 0;
	if (n <= 9)
	{
		i += ft_putchar('0' + n);
	}
	else
	{
		i += ft_putnbr_uns(n / 10);
		i += ft_putchar('0' + (n % 10));
	}
	return (i);
}

int	ft_putnbr_hex_lw(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb >= 16)
	{
		count += ft_putnbr_hex_lw(nb / 16);
	}
	count += ft_putchar("0123456789abcdef"[nb % 16]);
	return (count);
}

int	ft_putnbr_hex_up(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb >= 16)
	{
		count += ft_putnbr_hex_up(nb / 16);
	}
	count += ft_putchar("0123456789ABCDEF"[nb % 16]);
	return (count);
}

int	ft_putpointer(void *ptr)
{
	unsigned long long	addr;
	int					count;

	count = 0;
	if (!ptr)
		return (ft_putstr("(nil)"));
	count += ft_putstr("0x");
	addr = (unsigned long long)ptr;
	count += ft_putptrhex(addr);
	return (count);
}

int	ft_putptrhex(unsigned long long nb)
{
	int	count;

	count = 0;
	if (nb >= 16)
	{
		count += ft_putptrhex(nb / 16);
	}
	count += ft_putchar("0123456789abcdef"[nb % 16]);
	return (count);
}
