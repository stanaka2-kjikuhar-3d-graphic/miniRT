/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sub_button_hooks.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:32:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 09:47:03 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/X.h>

#include "vector.h"
#include "window.h"
#include "controller.h"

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

int	sub_button_release_hook(int button, int x, int y, void *param)
{
	enum e_ui_area	area;

	(void)param;
	if (button != Button1)
		return (0);
	area = get_clicked_area(ivec2(x, y));
	if (area < UI_AREA_COUNT)
	{
		if (area == UI_AREA_SCENE_NODE_LEFT)
			scene_node_scroll_left();
		else if (area == UI_AREA_SCENE_NODE_RIGHT)
			scene_node_scroll_right();
		else if (area == UI_AREA_SCENE_NODE_1)
			select_scene_node(0);
		else if (area == UI_AREA_SCENE_NODE_2)
			select_scene_node(1);
		else if (area == UI_AREA_SCENE_NODE_3)
			select_scene_node(2);
	}
	return (0);
}
