/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sub_button_hooks.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:32:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 00:23:30 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/X.h>

#include "config.h"
#include "controller.h"

#include "../controller_private.h"

int	sub_button_press_hook(int button, int x, int y, void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	ctx->focus = SUB_WINDOW;
	if (button == Button1)
		ctx->sub.click = ivec2(x, y);
	return (0);
}

int	sub_button1_motion_hook(int x, int y, void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	if (ctx->focus != SUB_WINDOW)
		return (0);
	ctx->sub.click = ivec2(x, y);
	return (0);
}
