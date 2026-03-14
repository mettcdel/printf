/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 05:56:25 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/14 07:55:47 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *str)
{
	int	ret;
	int	i;
	int	temp;

	i = 0;
	ret = 0;
	if (!str)
	{
		ret = ft_putstr("(null)");
		return (ret);
	}
	while (str[i])
	{
		temp = ft_putchar(str[i]);
		if (temp < 0)
			return (-1);
		ret += temp;
		i++;
	}
	return (ret);
}
