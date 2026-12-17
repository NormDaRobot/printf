/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfiguero <gfiguero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:18:00 by gfiguero          #+#    #+#             */
/*   Updated: 2026/11/27 17:01:58 by gfiguero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);

int	ft_putchar_fd(char c, int fd);

int	ft_putstr_fd(char *s, int fd);

int	ft_putnbr(long long nb);

int	ft_putnbr_base(long long nbr, const char *base);

#endif // FT_PRINTF_H