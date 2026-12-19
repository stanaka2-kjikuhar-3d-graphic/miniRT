/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_key_press_hook.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 16:50:32 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 05:43:37 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/keysym.h>

#include "mlx.h"

#include "window.h"
#include "controller.h"

#include "../controller_private.h"

int	main_key_press_hook(int keycode, void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	if (keycode == XK_Shift_L || keycode == XK_Shift_R)
		ctx->main.shift = true;
	else if (keycode == XK_Escape)
		mlx_loop_end(get_mlx_ptr());
	else if (keycode == XK_x || keycode == XK_l)
		debug_move_action(keycode);
	else if (keycode == XK_w)
		camera_move_action(CAMERA_ACTION_MOVE_FORWARD);
	else if (keycode == XK_s)
		camera_move_action(CAMERA_ACTION_MOVE_BACK);
	else if (keycode == XK_Right || keycode == XK_d)
		camera_move_action(CAMERA_ACTION_MOVE_RIGHT);
	else if (keycode == XK_Left || keycode == XK_a)
		camera_move_action(CAMERA_ACTION_MOVE_LEFT);
	else if (keycode == XK_Up)
		camera_move_action(CAMERA_ACTION_MOVE_UP);
	else if (keycode == XK_Down)
		camera_move_action(CAMERA_ACTION_MOVE_DOWN);
	return (0);
}
