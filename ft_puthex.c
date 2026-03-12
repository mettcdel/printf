/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 01:01:16 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/13 01:01:54 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int num, char format)
{
	char	*base;
	int		ret;
	int		temp;

	ret = 0;
	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (num >= 16)
	{
		temp = ft_puthex(num / 16, format);
		if (temp == -1)
			return (-1);
		ret += temp;
	}
	temp = ft_putchar(base[num % 16]);
	if (temp == -1)
		return (-1);
	ret += temp;
	return (ret);
}
