/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bilyas <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 15:16:55 by bilyas            #+#    #+#             */
/*   Updated: 2025/12/01 15:16:55 by bilyas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_var(char s, va_list *ar)
{
	int	num;

	num = 0;
	if (s == 'c')
		num += ft_putchar(va_arg(*ar, int));
	else if (s == 's')
		num += ft_putstr(va_arg(*ar, char *));
	else if (s == 'p')
		num += ft_putpointer(va_arg(*ar, void *));
	else if (s == 'd' || s == 'i')
		num += ft_putnbr(va_arg(*ar, int));
	else if (s == 'u')
		num += ft_putnbr_uns(va_arg(*ar, unsigned int));
	else if (s == '%')
		num += ft_putchar('%');
	else if (s == 'x')
		num += ft_putnbr_hex_lw(va_arg(*ar, unsigned int));
	else if (s == 'X')
		num += ft_putnbr_hex_up(va_arg(*ar, unsigned int));
	else
		num += ft_putchar(s);
	return (num);
}

int	ft_printf(const char *base, ...)
{
	int		count;
	int		i;
	va_list	ar;

	va_start(ar, base);
	i = 0;
	count = 0;
	while (base[i] != '\0')
	{
		if (base[i] == '%')
		{
			i++;
			count += ft_print_var(base[i], &ar);
		}
		else
		{
			count += ft_putchar(base[i]);
		}
		i++;
	}
	va_end(ar);
	return (count);
}
