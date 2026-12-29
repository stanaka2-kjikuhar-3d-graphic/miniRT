/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_color_window_buffer_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 23:21:40 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:39:59 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <mlx.h>

#include "window_bonus.h"
#include "vector_bonus.h"
#include "window_buffer_bonus.h"

#include "./window_buffer_private_bonus.h"
#include "../image_private_bonus.h"

void	put_color_window_buffer(\
	enum e_window_buffer type, t_ivec2 pixel, int color)
{
	*get_image_pixel_addr(get_window_buffer(type), pixel) \
		= (unsigned int)mlx_get_color_value(get_mlx_ptr(), color);
}
