/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:43:00 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/07 22:58:53 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_unsigned(unsigned int n, int count)
{
	if (n >= 10)
	{
		count = ft_putnbr_unsigned(n / 10, count);
		count = ft_putnbr_unsigned(n % 10, count);
	}
	else
		count = ft_putchar(n + '0', count);
	return (count);
}
