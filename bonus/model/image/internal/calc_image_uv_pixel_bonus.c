/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_image_uv_pixel_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 18:16:53 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector_bonus.h"

#include "../image_private_bonus.h"

t_ivec2	calc_image_uv_pixel(t_image const *image, t_vec2 uv)
{
	t_ivec2	pixel;

	if (uv.u < 0.0f)
		pixel.x = 0;
	else if (1.0f <= uv.u)
		pixel.x = image->width - 1;
	else
		pixel.x = (int)((double)image->width * uv.u);
	if (uv.v < 0.0f)
		pixel.y = 0;
	else if (1.0f <= uv.v)
		pixel.y = image->height - 1;
	else
		pixel.y = (int)((double)image->height * uv.v);
	return (pixel);
}
