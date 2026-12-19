/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window_buffer_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 16:03:43 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "mlx.h"
#include "ft_string.h"

#include "logger_bonus.h"
#include "window_bonus.h"
#include "window_buffer_bonus.h"

#include "./window_buffer_private_bonus.h"
#include "../image_private_bonus.h"

static t_image	g_window_buffers[WINDOW_BUFFER_COUNT];

t_image	*get_window_buffer(enum e_window_buffer type)
{
	return (&(g_window_buffers[type]));
}

void	*get_window_buffer_ptr(enum e_window_buffer type)
{
	return (g_window_buffers[type].ptr);
}

bool	create_window_buffer(enum e_window_buffer type, int width, int height)
{
	t_image	*image;

	image = &(g_window_buffers[type]);
	image->width = width;
	image->height = height;
	if (!create_image(image))
		return (false);
	return (true);
}

void	cleanup_window_buffers(void)
{
	enum e_window_buffer	type;

	type = 0;
	while (type < WINDOW_BUFFER_COUNT)
	{
		if (g_window_buffers[type].ptr != NULL)
		{
			mlx_destroy_image(get_mlx_ptr(), g_window_buffers[type].ptr);
			ft_bzero(&(g_window_buffers[type]), sizeof(t_image));
		}
		++type;
	}
}
