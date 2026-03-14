/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 21:29:02 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/14 07:50:08 by mcodel           ###   ########.fr       */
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
	int		temp;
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
	temp = ft_putptr(ptr);
	if (temp < 0)
		return (-1);
	ret += temp;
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
		ret = ft_putnbr(va_arg(args, int));
	else if (c == 'u')
		ret = ft_putunbr(va_arg(args, unsigned int));
	else if (c == 'x')
		ret = ft_puthex(va_arg(args, unsigned int), c);
	else if (c == 'X')
		ret = ft_puthex(va_arg(args, unsigned int), c);
	else if (c == '%')
		ret = ft_putchar('%');
	return (ret);
}

int	ft_printf(const char *format, ...)
{
	size_t	i;
	int		error_handle;
	int		wrtd;
	va_list	args;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	wrtd = 0;
	while (format[i])
	{
		if (format[i] == '%' && !is_option(format[i + 1]))
			return (va_end(args), -1);
		if (is_arg(format[i], format[i + 1]))
			error_handle = option_handle(args, format[++i]);
		else
			error_handle = ft_putchar(format[i]);
		if (error_handle < 0)
			return (va_end(args), -1);
		wrtd += error_handle;
		i++;
	}
	return (va_end(args), wrtd);
}
