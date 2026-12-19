/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ui_area.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 06:39:17 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "view.h"

static const t_ui_area	g_ui_areas[UI_AREA_COUNT] = {
	[UI_AREA_SCENE_NODE_1] \
		= {.pos = {.x = 235, .y = 110}, .size = {.width = 235, .height = 90}},
	[UI_AREA_SCENE_NODE_2] \
		= {.pos = {.x = 505, .y = 110}, .size = {.width = 235, .height = 90}},
	[UI_AREA_SCENE_NODE_3] \
		= {.pos = {.x = 780, .y = 110}, .size = {.width = 235, .height = 90}},
	[UI_AREA_SCENE_NODE_LEFT] \
		= {.pos = {.x = 150, .y = 150}, .size = {.width = 40, .height = 40}},
	[UI_AREA_SCENE_NODE_RIGHT] \
		= {.pos = {.x = 1030, .y = 150}, .size = {.width = 40, .height = 40}},
	[UI_AREA_PROPERTY_1] \
		= {.pos = {.x = 75, .y = 320}, .size = {.width = 235, .height = 90}},
	[UI_AREA_PROPERTY_2] \
		= {.pos = {.x = 75, .y = 450}, .size = {.width = 235, .height = 90}},
	[UI_AREA_PROPERTY_3] \
		= {.pos = {.x = 75, .y = 580}, .size = {.width = 235, .height = 90}},
	[UI_AREA_PROPERTY_UP] \
		= {.pos = {.x = 190, .y = 265}, .size = {.width = 40, .height = 40}},
	[UI_AREA_PROPERTY_DOWN] \
		= {.pos = {.x = 190, .y = 695}, .size = {.width = 40, .height = 40}},
	[UI_AREA_DETAIL] \
		= {.pos = {.x = 340, .y = 275}, .size = {.width = 790, .height = 410}},
	[UI_AREA_INPUT] \
		= {.pos = {.x = 460, .y = 450}, .size = {.width = 600, .height = 100}},
};

bool	is_point_in_area(t_ivec2 point, t_ui_area area)
{
	return (point.x >= area.pos.x
		&& point.x < area.pos.x + area.size.width
		&& point.y >= area.pos.y
		&& point.y < area.pos.y + area.size.height);
}

enum e_ui_area	get_clicked_area(t_ivec2 click_pos)
{
	enum e_ui_area	area;

	area = UI_AREA_SCENE_NODE_1;
	while (area < UI_AREA_COUNT)
	{
		if (is_point_in_area(click_pos, g_ui_areas[area]))
			return (area);
		++area;
	}
	return (UI_AREA_COUNT);
}

static enum e_asset	g_area_assets[UI_AREA_COUNT] = {
	[UI_AREA_SCENE_NODE_1] = ASSET_EMPTY,
	[UI_AREA_SCENE_NODE_2] = ASSET_EMPTY,
	[UI_AREA_SCENE_NODE_3] = ASSET_EMPTY,
	[UI_AREA_SCENE_NODE_LEFT] = ASSET_COUNT,
	[UI_AREA_SCENE_NODE_RIGHT] = ASSET_COUNT,
	[UI_AREA_PROPERTY_1] = ASSET_EMPTY,
	[UI_AREA_PROPERTY_2] = ASSET_EMPTY,
	[UI_AREA_PROPERTY_3] = ASSET_EMPTY,
	[UI_AREA_PROPERTY_UP] = ASSET_COUNT,
	[UI_AREA_PROPERTY_DOWN] = ASSET_COUNT,
	[UI_AREA_DETAIL] = ASSET_DETAIL_AREA,
	[UI_AREA_INPUT] = ASSET_COUNT,
};

t_ivec2	get_area_pos(enum e_ui_area area)
{
	return (g_ui_areas[area].pos);
}

enum e_asset	get_area_asset(enum e_ui_area area)
{
	return (g_area_assets[area]);
}

void	set_area_asset(enum e_ui_area area, enum e_asset asset)
{
	g_area_assets[area] = asset;
}
