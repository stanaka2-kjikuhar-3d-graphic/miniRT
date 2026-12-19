/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_mlx_hooks.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 16:31:08 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 15:37:04 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <X11/X.h>

#include "mlx.h"

#include "window.h"
#include "hook.h"
#include "system.h"
#include "controller.h"

void	setup_mlx_main_hooks(t_window_ctx *ctx)
{
	mlx_loop_hook(get_mlx_ptr(), loop_hook, ctx);
	mlx_expose_hook(get_win_ptr(MAIN_WINDOW), main_expose_hook, NULL);
	mlx_hook(get_win_ptr(MAIN_WINDOW), ClientMessage, NoEventMask, \
								mlx_loop_end, get_mlx_ptr());
	mlx_hook(get_win_ptr(MAIN_WINDOW), KeyPress, KeyPressMask, \
								main_key_press_hook, ctx);
	mlx_hook(get_win_ptr(MAIN_WINDOW), KeyRelease, KeyReleaseMask, \
								main_key_release_hook, ctx);
	mlx_hook(get_win_ptr(MAIN_WINDOW), ButtonPress, ButtonPressMask, \
								main_button_press_hook, ctx);
	mlx_hook(get_win_ptr(MAIN_WINDOW), MotionNotify, Button1MotionMask, \
								main_button1_motion_hook, ctx);
}
