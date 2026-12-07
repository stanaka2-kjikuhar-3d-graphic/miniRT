/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_pixel.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 21:06:09 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/06 18:33:51 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>

#include "ft_math.h"
#include "config.h"
#include "vector.h"
#include "render_mode.h"
#include "viewport.h"

#include "renderer.h"
#include "./renderer_private.h"

void	render_pixel(t_ivec2 pixel)
{
	t_color	color;

	color = phong_pixel(pixel);
	put_color_viewport(pixel, color);
}
