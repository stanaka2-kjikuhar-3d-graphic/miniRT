/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_mlx_hooks.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 16:31:08 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 19:47:57 by stanaka2         ###   ########.fr       */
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

void	setup_mlx_sub_hooks(t_window_ctx *ctx)
{
	mlx_expose_hook(get_win_ptr(SUB_WINDOW), sub_expose_hook, NULL);
	mlx_hook(get_win_ptr(SUB_WINDOW), ClientMessage, NoEventMask, \
								sub_client_message_hook, ctx);
	mlx_hook(get_win_ptr(SUB_WINDOW), KeyPress, KeyPressMask, \
								sub_key_press_hook, ctx);
	mlx_hook(get_win_ptr(SUB_WINDOW), KeyRelease, KeyReleaseMask, \
								sub_key_release_hook, ctx);
	mlx_hook(get_win_ptr(SUB_WINDOW), ButtonPress, ButtonPressMask, \
								sub_button_press_hook, ctx);
	mlx_hook(get_win_ptr(SUB_WINDOW), ButtonRelease, ButtonReleaseMask, \
								sub_button_release_hook, ctx);
	mlx_hook(get_win_ptr(SUB_WINDOW), MotionNotify, Button1MotionMask, \
								sub_button1_motion_hook, ctx);
}
