/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sub_key_release_hook.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:31:05 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 18:55:06 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/keysym.h>

#include "render_mode.h"
#include "viewport.h"
#include "controller.h"

int	sub_key_release_hook(int keycode, void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	if (keycode == XK_Shift_L || keycode == XK_Shift_R)
		ctx->sub.shift = false;
	return (0);
}
