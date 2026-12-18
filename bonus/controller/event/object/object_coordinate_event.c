/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object_coordinate_event.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:12:33 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 05:17:46 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_object_coordinate_event(t_scene_node_id id, t_vec3 coordinate)
{
	t_event const	event = {
		.type = EVENT_OBJECT,
		.property = EVENT_PROPERTY_COORDINATE,
		.method = EVENT_ASSIGN,
		.scene_node_id = id,
		.value.vector = coordinate,
	};

	dispatch_event(&event);
}

void	create_object_translate_event(t_scene_node_id id, t_vec3 delta)
{
	t_event const	event = {
		.type = EVENT_OBJECT,
		.property = EVENT_PROPERTY_COORDINATE,
		.method = EVENT_TRANSFORM,
		.scene_node_id = id,
		.value.vector = delta,
	};

	dispatch_event(&event);
}
