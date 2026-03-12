/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 21:29:02 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/12 23:36:32 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	is_option(char c)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd' || c == 'i' || c == 'u'
		|| c == 'x' || c == 'X' || c == '%')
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

static int	control_p(va_list args)
{
	int		ret;
	void	*ptr;

	ret = 0;
	ptr = va_arg(args, void *);
	if (!ptr)
	{
		ret = ft_putstr("(nil)");
		if (ret < 0)
			return (-1);
		return (ret);
	}
	ret = ft_putstr("0x");
	if (ret < 0)
		return (-1);
	ret += ft_putptr(ptr);
	return (ret);
}

static int	option_handle(va_list args, char c)
{
	int	ret;

	ret = 0;
	if (c == 'c')
		ret = ft_putchar(va_arg(args, int));
	else if (c == 's')
		ret = ft_putstr(va_arg(args, char *));
	else if (c == 'p')
		return (control_p(args));
	else if (c == 'd' || c == 'i')
		ret = printf("%d", va_arg(args, int));
	else if (c == 'u')
		ret = printf("%u", va_arg(args, unsigned int));
	else if (c == 'x')
		ret = printf("%x", va_arg(args, unsigned int));
	else if (c == 'X')
		ret = printf("%X", va_arg(args, unsigned int));
	else if (c == '%')
		ret = printf("%%", va_arg(args, int));
	return (ret);
}

int	ft_printf(const char *format, ...)
{
	size_t	i;
	ssize_t	error_handle;
	ssize_t	wrtd;
	va_list	args;

	va_start(args, format);
	i = 0;
	wrtd = 0;
	if (!format)
		return (-1);
	while (format[i])
	{
		if (is_arg(format[i], format[i + 1]))
		{
			i++;
			error_handle = option_handle(args, format[i]);
			if (error_handle < 0)
				return (-1);
			wrtd += error_handle;
		}
		else
			wrtd += printf("%c", format[i]);
		i++;
	}
	return (wrtd);
}
