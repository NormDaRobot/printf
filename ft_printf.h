/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfiguero <gfiguero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:18:00 by gfiguero          #+#    #+#             */
/*   Updated: 2026/11/21 21:39:21 by gfiguero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
#define	FT_PRINTF_H

#include <unistd.h>
#include <stdlib.h>
#include <stdarg.h>

int	ft_printf(const char *format, ...);

char	*ft_itoa(int n);

int ft_print_c(va_list ap);
int ft_print_s(va_list ap);
int ft_print_p(va_list ap);
int ft_print_num(va_list ap);
int ft_print_u(va_list ap);
int ft_print_x(va_list ap);
int ft_print_bigx(va_list ap);
int ft_print_percentage(va_list ap);

#endif //FT_PRINTF_H