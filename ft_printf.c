/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfiguero <gfiguero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:16:08 by gfiguero          #+#    #+#             */
/*   Updated: 2026/11/22 11:00:14 by gfiguero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*gets the argument and the char which define its type and print int in the
screen*/
int	ft_switch(char type, va_list *arg)
{
	if (type == 'c')
		return (ft_print_c(arg));
	else if (type == 's')
		return (ft_print_s(arg));
	else if (type == 'p')
		return (ft_print_p(arg));
	else if (type == 'd' || type == 'i')
		return (ft_print_num(arg));
	else if (type == 'u')
		return (ft_print_u(arg));
	else if (type == 'x')
		return (ft_print_x(arg));
	else if (type == 'X')
		return (ft_print_bigx(arg));
	else if (type == '%')
		return (ft_print_percentage());
}

int	ft_printf(const char *format, ...)
{
	va_list args;
	size_t i;
	int numchars;

	if (!format)
		return (-1);
	i = 0;
	va_start(args, format);
	while (format[i])
	{
		/*If a convertor we write it*/
		if (format[i] == '%')
		{
			numchars = ft_switch(format[i + 1], args);
		}
		/*If not we write the string normaly*/
		else
			write(1, &format[i], 1);
		i++;
		numchars++;
	}
	va_end(args);
}