/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   converters_two.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfiguero <gfiguero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:42:27 by gfiguero          #+#    #+#             */
/*   Updated: 2026/11/22 11:00:20 by gfiguero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_print_u(va_list ap)
{
	va_arg(ap, unsigned int);
}
int ft_print_x(va_list ap);
int ft_print_bigx(va_list ap);
int ft_print_percentage()
{
	write (1, "&", 1);
	return (1);
}