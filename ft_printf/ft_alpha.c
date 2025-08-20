/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_alpha.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/07 17:24:08 by kforfoli          #+#    #+#             */
/*   Updated: 2024/02/07 17:24:34 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar_mod(char c, int *var)
{
	write(1, &c, 1);
	(*var)++;
}

void	ft_string(char *args, int *var)
{
	size_t	i;

	i = 0;
	if (!args)
	{
		write(1, "(null)", 6);
		(*var) += 6;
		return ;
	}
	while (args[i] != '\0')
	{
		ft_putchar_mod(args[i], var);
		i++;
	}
}
