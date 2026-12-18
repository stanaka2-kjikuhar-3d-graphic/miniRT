/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_cooordinate_event.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:24:20 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 01:31:08 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_camera_coordinate_event(t_vec3 coordinate)
{
	t_event const	event = {
		.type = EVENT_CAMERA,
		.property = EVENT_PROPERTY_COORDINATE,
		.method = EVENT_ASSIGN,
		.scene_node_id = get_scene_node_camera(),
		.value.vector = coordinate,
	};

	dispatch_event(&event);
}

void	create_camera_translate_event(t_vec3 delta)
{
	t_event const	event = {
		.type = EVENT_CAMERA,
		.property = EVENT_PROPERTY_COORDINATE,
		.method = EVENT_TRANSFORM,
		.scene_node_id = get_scene_node_camera(),
		.value.vector = delta,
	};

	dispatch_event(&event);
}
