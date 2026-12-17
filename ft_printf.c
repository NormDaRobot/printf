/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfiguero <gfiguero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:16:08 by gfiguero          #+#    #+#             */
/*   Updated: 2026/11/27 17:03:20 by gfiguero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*gets the argument and the char which define its type and print int in the
screen returning the number of char written*/
int	ft_switch(char type, va_list *arg)
{
	void	*aux;

	if (type == 'c')
		return (ft_putchar_fd(va_arg(*arg, int), 1));
	else if (type == 's')
		return (ft_putstr_fd(va_arg(*arg, char *), 1));
	else if (type == 'p')
	{
		aux = va_arg(*arg, void *);
		if (!aux)
			return (write(1, "(nil)", 5));
		write(1, "0x", 2);
		return (2 + ft_putnbr_base((size_t)aux, "0123456789abcdef"));
	}
	else if (type == 'd' || type == 'i')
		return (ft_putnbr(va_arg(*arg, int)));
	else if (type == 'u')
		return (ft_putnbr_base(va_arg(*arg, unsigned int), "0123456789"));
	else if (type == 'x')
		return (ft_putnbr_base(va_arg(*arg, unsigned int), "0123456789abcdef"));
	else if (type == 'X')
		return (ft_putnbr_base(va_arg(*arg, unsigned int), "0123456789ABCDEF"));
	else if (type == '%')
		return (write(1, "%", 1));
	return (ft_printf("%%%c", (char)va_arg(*arg, int)));
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		numchars;

	if (!format)
		return (-1);
	numchars = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%')
			numchars += ft_switch(*(++format), &args);
		else
		{
			write(1, format, 1);
			numchars++;
		}
		if (numchars == -1)
			break ;
		format++;
	}
	va_end(args);
	return (numchars);
}
