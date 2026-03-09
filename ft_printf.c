/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 21:29:02 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/09 22:04:25 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdio.h>

static	is_option(char c)
{
	if (c == 'c' && c == 's' && c == 'p' && c == 'd' && c == 'i' && c == 'u'
		&& c == 'x' && c == 'X' && c == '%')
		return (1);
	return (0);
}

static int	is_arg(char c, char c2)
{
	if (c == '%' && is_option(c2))
		return (1);
	else
		return (0);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	va_list	args;

	va_start(args, format);
	while (format[i])
	{
		if (is_arg(format[i], format[i + 1]))
		{
			i++;
			
		}
	}
}
