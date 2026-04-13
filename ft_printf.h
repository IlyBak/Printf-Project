/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bilyas <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 15:16:43 by bilyas            #+#    #+#             */
/*   Updated: 2025/12/01 15:16:43 by bilyas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int	ft_strlen(const char *s);
int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_putnbr(int n);
int	ft_putnbr_uns(unsigned int n);
int	ft_putnbr_hex_lw(unsigned int nb);
int	ft_putnbr_hex_up(unsigned int nb);
int	ft_print_var(char s, va_list *ar);
int	ft_printf(const char *base, ...);
int	ft_putpointer(void *ptr);
int	ft_putptrhex(unsigned long long nb);

#endif