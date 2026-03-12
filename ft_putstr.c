/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 05:56:25 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/12 19:03:42 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_putstr(char *str)
{
	ssize_t	ret;
	size_t	i;

	i = 0;
	ret = 0;
	if (!str)
		ret = write(1, "(null)", 6);
	if (ret < 0)
		return (ret);
	while (str[i])
	{
		if ((ssize_t)i != ret)
			return (-1);
		ret += ft_putchar(str[i]);
		i++;
	}
	return (ret);
}
