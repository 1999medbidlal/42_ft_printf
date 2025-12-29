/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:27:59 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/07 22:35:19 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n, int count)
{
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (count + 11);
	}
	else if (n < 0)
	{
		count = ft_putchar('-', count);
		n *= -1;
		count = ft_putnbr(n, count);
	}
	else if (n >= 10)
	{
		count = ft_putnbr(n / 10, count);
		count = ft_putnbr(n % 10, count);
	}
	else
		count = ft_putchar(n + '0', count);
	return (count);
}
