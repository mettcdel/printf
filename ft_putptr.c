/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 19:11:33 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/12 21:07:04 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

ft_putptr(void *ptr)
{
	char *base = "0123456789abcdef";
	size_t ptr_size_t;
	char c;
	size_t ret;

	ptr_size_t = (size_t)ptr;

	if (ptr_size_t >= 16)
		ret += ft_putptr(ptr_size_t / 16);
	c = base[ptr_size_t % 16];
	ft_putchar(c);

}
