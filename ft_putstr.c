/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbidlal <mbidlal@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 21:51:19 by mbidlal           #+#    #+#             */
/*   Updated: 2025/11/07 22:00:25 by mbidlal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s, int count)
{
	int	i;

	if (!s)
	{
		write(1, "(null)", 6);
		return (count + 6);
	}
	i = 0;
	while (s[i])
	{
		count = ft_putchar(s[i], count);
		i++;
	}
	return (count);
}
