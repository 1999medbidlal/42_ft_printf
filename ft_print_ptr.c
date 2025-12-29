/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 00:13:55 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/08 03:19:33 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_type_p(unsigned long n, int count)
{
	char	*base;

	base = "0123456789abcdef";
	if (n >= 16)
	{
		count = ft_type_p(n / 16, count);
		count = ft_type_p(n % 16, count);
	}
	else
		count = ft_putchar(base[n], count);
	return (count);
}

int	ft_print_ptr(void *ptr, int count)
{
	unsigned long	n;

	if (!ptr)
	{
		count = ft_putstr("(nil)", count);
		return (count);
	}
	else
	{
		n = (unsigned long)ptr;
		count = ft_putstr("0x", count);
		count = ft_type_p(n, count);
	}
	return (count);
}
