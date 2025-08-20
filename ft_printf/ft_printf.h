/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/07 17:23:01 by kforfoli          #+#    #+#             */
/*   Updated: 2024/02/22 16:23:28 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdlib.h>

void	ft_putchar_mod(char c, int *var);
void	ft_string(char *args, int *var);
void	ft_int(int num, int *var);
void	ft_p0x(size_t p0x, int *var);
void	ft_hex(unsigned int hex, int *var, char x_X);
void	ft_unsigned(unsigned int un, int *var);

int		ft_printf(const char *s, ...);

#endif
