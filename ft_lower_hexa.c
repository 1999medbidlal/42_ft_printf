/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lower_hexa.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 23:11:35 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/07 23:41:22 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_lower_hexa(unsigned int n, int count)
{
	char	*ptr;

	ptr = "0123456789abcdef";
	if (n >= 16)
	{
		count = ft_lower_hexa(n / 16, count);
		count = ft_lower_hexa(n % 16, count);
	}
	else
		count = ft_putchar(ptr[n], count);
	return (count);
}
