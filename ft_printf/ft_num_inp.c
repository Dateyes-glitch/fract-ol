/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_num_inp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/07 17:46:52 by kforfoli          #+#    #+#             */
/*   Updated: 2024/02/07 17:47:24 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_int(int num, int *var)
{
	if (num == -2147483648)
	{
		write(1, "-2147483648", 11);
		(*var) += 11;
		return ;
	}
	if (num < 0)
	{
		ft_putchar_mod('-', var);
		ft_int(num * -1, var);
	}
	else
	{
		if (num > 9)
			ft_int(num / 10, var);
		ft_putchar_mod(num % 10 + '0', var);
	}
}

void	ft_unsigned(unsigned int un, int *var)
{
	if (un >= 10)
		ft_unsigned(un / 10, var);
	ft_putchar_mod(un % 10 + '0', var);
}

void	ft_p0x(size_t p0x, int *var)
{
	char	str[20];
	char	*hex_pres;
	int		i;

	hex_pres = "0123456789abcdef";
	i = 0;
	if (p0x == 0)
	{
		write(1, "(nil)", 5);
		(*var) += 5;
		return ;
	}
	write(1, "0x", 2);
	(*var) += 2;
	while (p0x != 0)
	{
		str[i] = hex_pres[p0x % 16];
		p0x = p0x / 16;
		i++;
	}
	while (i--)
		ft_putchar_mod(str[i], var);
}

void	ft_hex(unsigned int hex, int *var, char x_X)
{
	char	str[20];
	char	*hex_pres;
	int		i;

	i = 0;
	if (x_X == 'X')
		hex_pres = "0123456789ABCDEF";
	else
		hex_pres = "0123456789abcdef";
	if (hex == 0)
	{
		ft_putchar_mod('0', var);
		return ;
	}
	while (hex != 0)
	{
		str[i] = hex_pres[hex % 16];
		hex = hex / 16;
		i++;
	}
	while (i--)
		ft_putchar_mod(str[i], var);
}
