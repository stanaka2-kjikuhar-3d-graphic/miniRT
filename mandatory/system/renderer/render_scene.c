/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_scene.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 21:38:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:52:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#include "mlx.h"

#include "config.h"
#include "renderer.h"
#include "viewport.h"
#include "vector.h"
#include "window.h"
#include "window_buffer.h"

#include "./renderer_private.h"

static void	render_pixels(void);
static bool	get_pixel(size_t i, t_ivec2 *pixel);

bool	render_scene(void)
{
	if (get_viewport()->sample_count < MAX_SAMPLE_COUNT)
	{
		render_pixels();
		set_sample_count(get_buffering_mode());
		resolve_viewport_to_window_buffer(MAIN_WINDOW_BUFFER);
		mlx_put_image_to_window(get_mlx_ptr(), get_win_ptr(MAIN_WINDOW), \
					get_window_buffer_ptr(MAIN_WINDOW_BUFFER), 0, 0);
		increment_resolution_level();
	}
	return (true);
}

static void	render_pixels(void)
{
	t_ivec2					pixel;
	size_t					i;
	static uint32_t			seed;

	i = 0;
	if (seed == 0)
		seed = ((uint32_t)PIXEL_SAMPLE_SEED * 2654435761u) | 1u;
	while (get_pixel(i, &pixel))
	{
		render_pixel(pixel, &seed);
		++i;
	}
}

static bool	get_pixel(size_t i, t_ivec2 *pixel)
{
	t_resolution const	*resolution;

	resolution = &(get_viewport()->resolution);
	if (resolution->level < RESOLUTION_COUNT)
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
