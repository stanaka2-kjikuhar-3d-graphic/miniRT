/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 07:54:16 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 14:49:17 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "scene_graph.h"
#include "event.h"
#include "dispatcher.h"

static void	dispatch_scene_node_event(\
	t_scene_node_id scene_node_id, t_event const *event);

void	dispatch_event(t_event const *event)
{
	dispatch_scene_node_event(event->scene_node_id, event);
}

static void	dispatch_scene_node_event(\
	t_scene_node_id scene_node_id, t_event const *event)
{
	t_scene_node const	*node;
	size_t				children_count;
	size_t				i;

	node = get_scene_node(scene_node_id);
	if (event->type == EVENT_CAMERA && node->type == NODE_CAMERA)
		dispatch_camera_event(event);
	else if (event->type == EVENT_LIGHT && node->type == NODE_LIGHT)
		dispatch_light_event(node->light_id, event);
	else if (event->type == EVENT_OBJECT && \
			(node->type == NODE_OBJECT || node->type == NODE_PART_OBJECT))
		dispatch_object_event(node->object_id, event);
	children_count = get_children_nodes_count(scene_node_id);
	i = 0;
	while (i < children_count)
	{
		dispatch_scene_node_event(get_child_node(scene_node_id, i), event);
		++i;
	}
}
