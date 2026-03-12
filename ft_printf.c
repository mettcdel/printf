/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 21:29:02 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/12 18:28:52 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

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

static int	option_handle(va_list args, char c)
{
	ssize_t	ret;

	ret = 0;
	if (c == 'c')
		ret = ft_putchar("%c", va_arg(args, int));
	else if (c == 's')
		ret = ft_putstr("%s", va_arg(args, char *));
	else if (c == 'p')
		ret = printf("%p", va_arg(args, void *));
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
	size_t		i;
	ssize_t	error_handle;
	ssize_t	wrtd;
	va_list		args;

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

int	main(void)
{
	ft_printf("%s %d", "deneme", 42);
}
