/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_mlx_hooks.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 16:31:08 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 16:09:20 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <X11/X.h>

#include "mlx.h"

#include "window.h"
#include "hook.h"
#include "system.h"
#include "controller.h"

void	setup_mlx_hooks(t_window_ctx *ctx)
{
	mlx_loop_hook(get_mlx_ptr(), loop_hook, NULL);
	mlx_expose_hook(get_win_ptr(MAIN_WINDOW), expose_hook, NULL);
	mlx_hook(get_win_ptr(MAIN_WINDOW), ClientMessage, NoEventMask, \
								mlx_loop_end, get_mlx_ptr());
	mlx_hook(get_win_ptr(MAIN_WINDOW), KeyPress, KeyPressMask, \
								key_press_hook, ctx);
	mlx_hook(get_win_ptr(MAIN_WINDOW), KeyRelease, KeyReleaseMask, \
								key_release_hook, ctx);
	mlx_hook(get_win_ptr(MAIN_WINDOW), ButtonPress, ButtonPressMask, \
								button_press_hook, ctx);
	mlx_hook(get_win_ptr(MAIN_WINDOW), ButtonRelease, ButtonReleaseMask, \
								button_release_hook, ctx);
	mlx_hook(get_win_ptr(MAIN_WINDOW), MotionNotify, Button1MotionMask, \
								button1_motion_hook, ctx);
}
