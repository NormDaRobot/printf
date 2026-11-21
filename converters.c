/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   converters.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfiguero <gfiguero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:34:47 by gfiguero          #+#    #+#             */
/*   Updated: 2026/11/21 21:39:10 by gfiguero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
/**/
int ft_print_c(va_list ap)
{
	va_arg(ap, char);
	write(1, &ap, 1);
	return (1);
}
int ft_print_s(va_list ap)
{
	size_t i;

	i = 0;
	va_arg(ap, char*);
	while (ap)
	{
		write(1, ap, 1);
		ap++;
		i++;
	}
	return (i);
}
int ft_print_p(va_list ap)
{
	unsigned char *str;
	
	va_arg(ap, void*);
	str = ap;
	
}

int ft_print_int(va_list ap)
{
	char *num;
	va_arg(ap, int);

	num = ft_itoa(ap);
		
}