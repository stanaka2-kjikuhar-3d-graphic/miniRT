/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_pixel_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 21:06:09 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>

#include "vector_bonus.h"
#include "render_mode_bonus.h"
#include "viewport_bonus.h"

#include "renderer_bonus.h"
#include "./renderer_private_bonus.h"

void	render_pixel(t_ivec2 pixel, uint32_t *seed)
{
	t_color	color;

	if (get_render_mode() == RENDER_MODE_PHONG)
		color = phong_pixel(pixel, seed);
	else
		color = raytrace(pixel, seed);
	put_color_viewport(get_buffering_mode(), pixel, color);
}
