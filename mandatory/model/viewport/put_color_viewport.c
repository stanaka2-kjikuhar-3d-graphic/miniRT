/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_color_viewport.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 21:01:36 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 18:57:55 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "color.h"
#include "viewport.h"
#include "vector.h"
#include "config.h"

#include "./viewport_private.h"

void	put_color_viewport(t_ivec2 pixel, t_color color)
{
	t_viewport	*viewport;
	size_t		i;

	viewport = get_mutable_viewport();
	i = (size_t)pixel.y * WINDOW_WIDTH + pixel.x;
	viewport->buffer[i] = color;
}
