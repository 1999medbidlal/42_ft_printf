/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_upper_hexa.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 23:49:44 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/08 00:07:47 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_upper_hexa(unsigned int n, int count)
{
	char	*ptr;

	ptr = "0123456789ABCDEF";
	if (n >= 16)
	{
		count = ft_upper_hexa(n / 16, count);
		count = ft_upper_hexa(n % 16, count);
	}
	else
		count = ft_putchar(ptr[n], count);
	return (count);
}
