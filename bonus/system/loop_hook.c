/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loop_hook.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:28:56 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 16:11:36 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <sys/time.h>
#include <stddef.h>
#include <stdint.h>

#include "mlx.h"

#include "config.h"
#include "renderer.h"
#include "window.h"
#include "builder.h"

#include "camera.h"

#ifndef DEBUG

static bool	frame_per_second(void);

int	loop_hook(void *param)
{
	(void)param;
	build_camera();
	if (frame_per_second())
	{
		if (!rebuild_scene() || !render_scene())
			mlx_loop_end(get_mlx_ptr());
	}
	return (0);
}

static bool	frame_per_second(void)
{
	static struct timeval	last;
	struct timeval			now;
	int64_t					elapsed_us;

	gettimeofday(&now, NULL);
	elapsed_us = (now.tv_sec - last.tv_sec) * SEC_TO_USEC \
					+ (now.tv_usec - last.tv_usec);
	if (elapsed_us * FRAME_RATE < SEC_TO_USEC)
		return (false);
	last = now;
	return (true);
}

#else

int	loop_hook(void *param)
{
	(void)param;
	rebuild_scene();
	render_scene();
	mlx_loop_end(get_mlx_ptr());
	return (0);
}

#endif
