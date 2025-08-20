/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   msg.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/22 23:14:42 by kforfoli          #+#    #+#             */
/*   Updated: 2024/06/22 23:14:44 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../f.h"

void	ft_menu(void)
{
	ft_printf("\n\t --->> ### ERROR MENU ### <<---\n");
	ft_printf(" -> Mouse-wheel to zoom in and out\n");
	ft_printf(" -> Arrow keys to move inside the fractals\n");
	ft_printf(" -> 'space' key to reset the view\n");
	ft_printf("\n -> Options of fractals:\n");
	ft_printf("    • 1: Mandelbrot. ./a.out mandelbrot\n");
	ft_printf("    • 2: Julia. ./a.out julia <value1> <value2>\n");
	ft_printf("    • 3: Trippy mandelbrot modification. ./a.out cool\n");
	ft_printf("    • 4: Batsignal. ./a.out bat\n");
	ft_printf("    • 5: Flower. ./a.out flower\n");
	ft_printf(" -> Increase iterations by pressing:\n");
	ft_printf("     F1 (+10), F2 (+20), F3 (+50) \n");
	ft_printf(" -> Decrease iterations by pressing:\n");
	ft_printf("     F5 (-10), F6 (-20), F7 (-50)\n");
	ft_printf(" -> 'esc' key to close the window\n");
	ft_printf("\n     ### Whooweee, have a nice trip :)! ###\n\n");
}
