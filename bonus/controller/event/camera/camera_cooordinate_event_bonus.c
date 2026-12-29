/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_cooordinate_event_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:24:20 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event_bonus.h"
#include "dispatcher_bonus.h"
#include "scene_graph_bonus.h"
#include "vector_bonus.h"

void	create_camera_coordinate_event(t_vec3 coordinate)
{
	t_event	event;

	event.type = EVENT_CAMERA;
	event.property = EVENT_PROPERTY_COORDINATE;
	event.method = EVENT_ASSIGN;
	event.scene_node_id = get_scene_node_camera();
	event.value.vector = coordinate;
	dispatch_event(&event);
}

void	create_camera_translate_event(t_vec3 delta)
{
	t_event	event;

	event.type = EVENT_CAMERA;
	event.property = EVENT_PROPERTY_COORDINATE;
	event.method = EVENT_TRANSFORM;
	event.scene_node_id = get_scene_node_camera();
	event.value.vector = delta;
	dispatch_event(&event);
}
