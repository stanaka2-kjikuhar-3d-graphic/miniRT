/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_color_viewport_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 21:01:36 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "color_bonus.h"
#include "viewport_bonus.h"
#include "vector_bonus.h"
#include "config_bonus.h"

#include "./viewport_private_bonus.h"

void	put_color_viewport(\
	enum e_buffering_mode mode, t_ivec2 pixel, t_color color)
{
	t_viewport	*viewport;
	size_t		i;

	viewport = get_mutable_viewport();
	i = (size_t)pixel.y * WINDOW_WIDTH + pixel.x;
	if (mode == BUFFERING_OVERWRITE)
		viewport->buffer[i] = color;
	else if (mode == BUFFERING_ACCUMULATE)
		viewport->buffer[i] = add_color(viewport->buffer[i], color);
}
