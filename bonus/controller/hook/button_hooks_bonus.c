/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   button_hooks_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:32:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/X.h>

#include "config_bonus.h"
#include "controller_bonus.h"
#include "vector_bonus.h"
#include "window_bonus.h"

#include "../controller_private_bonus.h"

int	button_press_hook(int button, int x, int y, void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	ctx->focus = MAIN_WINDOW;
	if (button == Button1)
		ctx->main.click = ivec2(x, y);
	else if (button == Button4)
		camera_zoom_action(CAMERA_ACTION_ZOOM_IN);
	else if (button == Button5)
		camera_zoom_action(CAMERA_ACTION_ZOOM_OUT);
	return (0);
}

int	button1_motion_hook(int x, int y, void *param)
{
	t_window_ctx	*ctx;
	t_ivec2			delta;

	ctx = param;
	if (ctx->focus != MAIN_WINDOW)
		return (0);
	delta.x = (x - ctx->main.click.x) / PIXEL_PER_ROTATE;
	delta.y = (y - ctx->main.click.y) / PIXEL_PER_ROTATE;
	if (delta.x != 0)
	{
		camera_rotate_action(CAMERA_ACTION_ROTATE_YAW, (float)delta.x);
		ctx->main.click.x = x;
	}
	if (delta.y != 0)
	{
		camera_rotate_action(CAMERA_ACTION_ROTATE_PITCH, (float)-delta.y);
		ctx->main.click.y = y;
	}
	return (0);
}
