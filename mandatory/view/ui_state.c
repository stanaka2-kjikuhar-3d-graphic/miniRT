/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ui_state.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 07:45:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 07:45:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "view.h"
#include "scene_graph.h"

static t_ui_state	g_ui_state;
static size_t		g_scene_node_offset;

t_ui_state	*get_ui_state(void)
{
	return (&g_ui_state);
}

void	init_ui_state(void)
{
	g_scene_node_offset = 0;
	g_ui_state.selected_node_id = get_root_scene_node();
}

static void	update_displayed_nodes(void)
{
	size_t	count;

	count = get_scene_node_count();
	if (g_scene_node_offset < count)
		g_ui_state.first_node_id = get_scene_node_by_index(g_scene_node_offset)->id;
	if (g_scene_node_offset + 1 < count)
		g_ui_state.second_node_id = get_scene_node_by_index(g_scene_node_offset + 1)->id;
	if (g_scene_node_offset + 2 < count)
		g_ui_state.third_node_id = get_scene_node_by_index(g_scene_node_offset + 2)->id;
}

size_t	get_displayable_scene_node_count(void)
{
	return (get_scene_node_count());
}

t_scene_node_id	get_displayed_scene_node(size_t display_index)
{
	if (display_index == 0)
		return (g_ui_state.first_node_id);
	else if (display_index == 1)
		return (g_ui_state.second_node_id);
	else if (display_index == 2)
		return (g_ui_state.third_node_id);
	return (get_root_scene_node());
}

void	scene_node_scroll_left(void)
{
	if (g_scene_node_offset > 0)
	{
		g_scene_node_offset--;
		update_displayed_nodes();
	}
}

void	scene_node_scroll_right(void)
{
	size_t	count;

	count = get_scene_node_count();
	if (g_scene_node_offset + 3 < count)
	{
		g_scene_node_offset++;
		update_displayed_nodes();
	}
}

void	select_scene_node(size_t display_index)
{
	g_ui_state.selected_node_id = get_displayed_scene_node(display_index);
}

enum e_asset	get_scene_node_asset(t_scene_node_id id, bool selected)
{
	t_scene_node const	*node;

	node = get_scene_node(id);
	if (node == NULL)
		return (ASSET_COUNT);
	if (node->type == NODE_CAMERA)
	{
		if (selected)
			return (ASSET_CAMERA_SELECTED);
		return (ASSET_CAMERA_UNSELECTED);
	}
	else if (node->type == NODE_LIGHT)
	{
		if (selected)
			return (ASSET_POINT_LIGHT_SELECTED);
		return (ASSET_POINT_LIGHT_UNSELECTED);
	}
	else if (node->type == NODE_OBJECT)
	{
		if (selected)
			return (ASSET_SPHERE_SELECTED);
		return (ASSET_SPHERE_UNSELECTED);
	}
	return (ASSET_COUNT);
}

void	update_scene_node_assets(void)
{
	t_scene_node_id	id;
	bool			selected;

	update_displayed_nodes();
	id = g_ui_state.first_node_id;
	selected = (id.id == g_ui_state.selected_node_id.id);
	set_area_asset(UI_AREA_SCENE_NODE_1, get_scene_node_asset(id, selected));
	id = g_ui_state.second_node_id;
	selected = (id.id == g_ui_state.selected_node_id.id);
	set_area_asset(UI_AREA_SCENE_NODE_2, get_scene_node_asset(id, selected));
	id = g_ui_state.third_node_id;
	selected = (id.id == g_ui_state.selected_node_id.id);
	set_area_asset(UI_AREA_SCENE_NODE_3, get_scene_node_asset(id, selected));
}
