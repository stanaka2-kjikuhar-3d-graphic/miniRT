/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   button_hooks.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:32:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 07:24:27 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/X.h>

#include "config.h"
#include "controller.h"

#include "../controller_private.h"

int	button_press_hook(int button, int x, int y, void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	if (button == Button1)
	{
		ctx->click = ivec2(x, y);
		ctx->change_angle = true;
	}
	else if (button == Button4)
		camera_zoom_action(CAMERA_ACTION_ZOOM_IN);
	else if (button == Button5)
		camera_zoom_action(CAMERA_ACTION_ZOOM_OUT);
	return (0);
}

int	button_release_hook(int button, int x, int y, void *param)
{
	t_window_ctx	*ctx;

	(void)x;
	(void)y;
	ctx = param;
	if (button == Button1)
	{
		ctx->change_angle = false;
	}
	return (0);
}

int	button1_motion_hook(int x, int y, void *param)
{
	t_window_ctx	*ctx;
	t_ivec2			delta;

	ctx = param;
	if (!ctx->change_angle)
		return (0);
	delta.x = (x - ctx->click.x) / PIXEL_PER_ROTATE;
	delta.y = (y - ctx->click.y) / PIXEL_PER_ROTATE;
	if (delta.x != 0)
	{
		camera_rotate_action(CAMERA_ACTION_ROTATE_YAW, (float)delta.x);
		ctx->click.x = x;
	}
	if (delta.y != 0)
	{
		camera_rotate_action(CAMERA_ACTION_ROTATE_PITCH, (float)-delta.y);
		ctx->click.y = y;
	}
	return (0);
}
