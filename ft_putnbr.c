/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 23:43:05 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/13 00:39:11 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int num)
{
	int	ret;
	int	temp;

	ret = 0;
	if (num == -2147483648)
		return (ft_putstr("-2147483648"));
	if (num < 0)
	{
		temp = ft_putchar('-');
		if (temp == -1)
			return (-1);
		ret += temp;
		num = -num;
	}
	if (num >= 10)
	{
		temp = ft_putnbr(num / 10);
		if (temp == -1)
			return (-1);
		ret += temp;
	}
	temp = ft_putchar((num % 10) + '0');
	if (temp == -1)
		return (-1);
	return (ret + temp);
}
