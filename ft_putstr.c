/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 05:56:25 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/12 21:29:23 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *str)
{
	int	ret;
	int	i;

	i = 0;
	ret = 0;
	if (!str)
		ret = (int)write(1, "(null)", 6);
	if (ret < 0)
		return (ret);
	if (str)
	{
		while (str[i] && *str)
		{
			if (i != ret)
				return (-1);
			ret += ft_putchar(str[i]);
			i++;
		}
	}
	return (ret);
}
