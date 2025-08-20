/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/08 13:44:22 by kforfoli          #+#    #+#             */
/*   Updated: 2024/02/22 16:21:39 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// char	ft_isascii(int)
// {
// }
static void	ft_check(char c, va_list *args, int *length)
{
	if (c == 'u')
		ft_unsigned(va_arg(*args, unsigned int), length);
	else if (c == 'X')
		ft_hex(va_arg(*args, unsigned int), length, 'X');
	else if (c == 'x')
		ft_hex(va_arg(*args, unsigned int), length, 'x');
	else if (c == 'd' || c == 'i')
		ft_int(va_arg(*args, int), length);
	else if (c == 'p')
		ft_p0x(va_arg(*args, size_t), length);
	else if (c == 'c')
		ft_putchar_mod(va_arg(*args, int), length);
	else if (c == 's')
		ft_string(va_arg(*args, char *), length);
	else if (c == '%')
		ft_putchar_mod('%', length);
	else
		ft_putchar_mod(c, length);
}
/*
	{
		if ()
	}
		ft_putchar_mod('0', length);
	ft_putchar_mod('%', length); */

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		i;
	int		length;

	length = 0;
	i = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] != '%')
		{
			ft_putchar_mod((char)s[i], &length);
			i++;
		}
		else
		{
			i++;
			if (s[i] == '\0')
				break ;
			ft_check(s[i], &args, &length);
			i++;
		}
	}
	va_end(args);
	return (length);
}
// #include <stdio.h>
// int main()
// {
// 	int i = ft_printf("number %i plus %i equals %i", 3,5, 8);
// 	//int j = printf("jhhjhv %i\n dhd%jdh%%\n", 3);
// 	printf("RESOFMINE:%d\n", i);
// 	int j = printf("number %i plus %i equals %i", 3,5, 8);
// 	printf("RESOFOG: %d\n", j);
// 	// size_t checking = 9;
// 	// int p = ft_printf("kjfhsk%isdsg%zu\n", 6, checking);
// 	// printf("------------------------------------");
// 	// int f = printf("kjfhsk%isdsg%zu\n", 6, checking);
// 	// printf("RESOFMINE:%d\n", p);
// 	// printf("RESOFOG: %d\n", f);
// }