/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 00:55:17 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/13 00:56:06 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int num)
{
	int	ret;
	int	temp;

	ret = 0;
	if (num >= 10)
	{
		temp = ft_putunbr(num / 10);
		if (temp == -1)
			return (-1);
		ret += temp;
	}
	temp = ft_putchar((num % 10) + '0');
	if (temp == -1)
		return (-1);
	return (ret + temp);
}
