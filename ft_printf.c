/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 21:29:02 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/09 21:52:02 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
