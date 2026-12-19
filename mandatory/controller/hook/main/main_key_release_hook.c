/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_key_release_hook.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:31:05 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 23:46:20 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/keysym.h>

#include "mlx.h"

#include "render_mode.h"
#include "viewport.h"
#include "window.h"
#include "controller.h"

#include "../../controller_private.h"

static void	switch_render_mode(void);
static void	switch_phong_mode(void);

int	main_key_release_hook(int keycode, void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	if (keycode == XK_Shift_L || keycode == XK_Shift_R)
		ctx->main.shift = false;
	else if (keycode == XK_Tab)
	{
		if (!sub_window_action(ctx))
			mlx_loop_end(get_mlx_ptr());
	}
	else if (keycode == XK_m)
		switch_render_mode();
	else if (keycode == XK_b)
		switch_phong_mode();
	else if (keycode == XK_i)
		switch_viewport_interpolation();
	return (0);
}

static void	switch_render_mode(void)
{
	enum e_render_mode	next;

	next = (enum e_render_mode)(get_render_mode() + 1);
	if (next >= RENDER_MODE_COUNT)
		next = RENDER_MODE_RAYTRACE;
	set_render_mode(next);
	refresh_viewport();
}

static void	switch_phong_mode(void)
{
	enum e_phong_mode	next;

	next = (enum e_phong_mode)(get_phong_mode() + 1);
	if (next >= PHONG_MODE_COUNT)
		next = PHONG_MODE_PHONG;
	set_phong_mode(next);
	refresh_viewport();
}
