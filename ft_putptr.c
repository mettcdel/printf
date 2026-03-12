/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 19:11:33 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/12 23:27:24 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	char	*base;
	size_t	ptr_size_t;
	char	c;
	int		ret;
	int		temp;

	ret = 0;
	base = "0123456789abcdef";
	ptr_size_t = (size_t)ptr;
	if (ptr_size_t >= 16)
	{
		temp = ft_putptr((void *)(ptr_size_t / 16));
		if (temp == -1)
			return (-1);
		ret += temp;
	}
	c = base[ptr_size_t % 16];
	temp = ft_putchar(c);
	if (temp == -1)
		return (-1);
	ret += temp;
	return (ret);
}
