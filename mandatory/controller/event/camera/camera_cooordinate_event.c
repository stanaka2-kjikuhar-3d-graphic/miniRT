/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_cooordinate_event.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:24:20 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:45:47 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"
#include "vector.h"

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
