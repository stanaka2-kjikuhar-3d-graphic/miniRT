/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   resolve_viewport_to_window_buffer_bonus.c          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 22:02:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:39:59 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <mlx.h>

#include "window_buffer_bonus.h"
#include "viewport_bonus.h"
#include "vector_bonus.h"
#include "window_bonus.h"
#include "color_bonus.h"

#include "./window_buffer_private_bonus.h"
#include "../image_private_bonus.h"

void	resolve_viewport_to_window_buffer(enum e_window_buffer type)
{
	t_image			*image;
	t_ivec2			pixel;
	t_vec2			uv;
	unsigned int	color;

	image = get_window_buffer(type);
	pixel.y = 0;
	while (pixel.y < image->height)
	{
		pixel.x = 0;
		while (pixel.x < image->width)
		{
			uv = (t_vec2){\
				.width = (float)(((double)pixel.x + 0.5) / image->width), \
				.height = (float)(((double)pixel.y + 0.5) / image->height) \
			};
			color = (unsigned int)mlx_get_color_value(get_mlx_ptr(), \
						encode_color(resolve_viewport_color(uv)));
			*get_image_pixel_addr(image, pixel) = color;
			++(pixel.x);
		}
		++(pixel.y);
	}
}
