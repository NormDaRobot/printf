/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fts_put.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfiguero <gfiguero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:06:28 by gfiguero          #+#    #+#             */
/*   Updated: 2026/11/27 17:03:05 by gfiguero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_strlen(const char *c)
{
	size_t	i;

	i = 0;
	while (c[i])
		i++;
	return (i);
}

int	ft_putchar_fd(char c, int fd)
{
	return (write(fd, &c, 1));
}

int	ft_putstr_fd(char *s, int fd)
{
	size_t	i;

	if (!s)
	{
		return (ft_putstr_fd((char *)"(null)", 1));
	}
	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr(long long nb)
{
	int		diff;
	int		count;
	char	o;

	count = 0;
	if (nb == 0)
		count += write(1, "0", 1);
	if (nb < 0)
	{
		count += write(1, "-", 1);
		nb = (unsigned long long)-nb;
		count += ft_putnbr(nb);
		return (count);
	}
	else if (nb > 0)
	{
		diff = nb % 10;
		if ((nb / 10) > 0)
			count += ft_putnbr(nb / 10);
		o = diff + '0';
		count += write(1, &o, 1);
	}
	return (count);
}

int	ft_putnbr_base(long long nbr, const char *base)
{
	char	o;
	int		len_base;
	int		count;
	size_t	num;

	len_base = ft_strlen(base);
	if (len_base == 10)
		return (ft_putnbr(nbr));
	num = nbr;
	if (num == 0)
		return (write(1, &base[0], 1));
	count = 0;
	if (num >= (size_t)len_base)
		count += ft_putnbr_base(num / len_base, base);
	o = base[num % len_base];
	count += write(1, &o, 1);
	return (count);
}
