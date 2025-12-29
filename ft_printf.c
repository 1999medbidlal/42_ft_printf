/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 13:49:46 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/08 19:29:34 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_check_format(char spec, va_list args, int count)
{
	if (spec == 'c')
		count = ft_putchar(va_arg(args, int), count);
	else if (spec == 's')
		count = ft_putstr(va_arg(args, char *), count);
	else if (spec == 'd' || spec == 'i')
		count = ft_putnbr(va_arg(args, int), count);
	else if (spec == 'u')
		count = ft_putnbr_unsigned(va_arg(args, unsigned int), count);
	else if (spec == 'x')
		count = ft_lower_hexa(va_arg(args, unsigned int), count);
	else if (spec == 'X')
		count = ft_upper_hexa(va_arg(args, unsigned int), count);
	else if (spec == 'p')
		count = ft_print_ptr(va_arg(args, void *), count);
	else if (spec == '%')
		count = ft_putchar(spec, count);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
				return (-1);
			count = ft_check_format(format[i + 1], args, count);
			i += 2;
		}
		else
			count = ft_putchar(format[i++], count);
	}
	va_end(args);
	return (count);
}
