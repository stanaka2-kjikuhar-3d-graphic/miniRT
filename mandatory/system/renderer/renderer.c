/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   renderer.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 21:38:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/06 19:03:32 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <pthread.h>
#include <stddef.h>
#include <stdint.h>

#include "mlx.h"

#include "config.h"
#include "renderer.h"
#include "viewport.h"
#include "vector.h"
#include "logger.h"
#include "window.h"
#include "window_buffer.h"

#include "./renderer_private.h"

static void	rendering(void);
static bool	get_pixel(size_t i, t_ivec2 *pixel);

void	renderer(void)
{
	rendering();
	resolve_viewport_to_window_buffer(MAIN_WINDOW_BUFFER);
	mlx_put_image_to_window(get_mlx_ptr(), get_win_ptr(), \
				get_window_buffer_ptr(MAIN_WINDOW_BUFFER), 0, 0);
	increment_resolution_level();
}

static void	rendering(void)
{
	t_ivec2	pixel;
	size_t	i;

	i = 0;
	while (get_pixel(i, &pixel))
	{
		render_pixel(pixel);
		++i;
	}
}

static bool	get_pixel(size_t i, t_ivec2 *pixel)
{
	t_resolution const	*resolution;

	resolution = &(get_viewport()->resolution);
	if (resolution->level <= FULL_RESOLUTION)
	{
		if (resolution->render_pixel_count[resolution->level] <= i)
			return (false);
		*pixel = resolution->render_pixel[resolution->level][i];
		return (true);
	}
	else
	{
		pixel->height = (int)(i / (size_t)WINDOW_WIDTH);
		pixel->width = (int)(i % (size_t)WINDOW_WIDTH);
		if (WINDOW_HEIGHT <= pixel->height)
			return (false);
		return (true);
	}
}
