/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   keys_events.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 01:07:08 by kforfoli          #+#    #+#             */
/*   Updated: 2024/06/22 23:42:55 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../f.h"

int	ft_close_handler(t_my_f *f)
{
	mlx_destroy_image(f->mlx_api, f->img.img);
	mlx_destroy_window(f->mlx_api, f->mlx_win);
	mlx_destroy_display(f->mlx_api);
	free(f->mlx_api);
	exit(EXIT_SUCCESS);
}

int	ft_mouse(int button, int x, int y, t_my_f *f)
{
	if (button == Button4)
		f->zoom = f->zoom * 0.95;
	else if (button == Button5)
		f->zoom = f->zoom * 1.05;
	(void) x;
	(void) y;
	ft_render_fractal(f);
	return (0);
}

int	ft_handler(int keysym, t_my_f *f)
{
	if (keysym == XK_Escape)
		ft_close_handler(f);
	ft_render_fractal(f);
	return (0);
}
