/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object_yaw_event.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 06:34:06 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 06:35:02 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_object_yaw_event(t_scene_node_id id, float yaw)
{
	t_event const	event = {
		.type = EVENT_OBJECT,
		.property = EVENT_PROPERTY_YAW,
		.method = EVENT_ASSIGN,
		.scene_node_id = id,
		.value.floating_point = yaw,
	};

	dispatch_event(&event);
}

void	create_object_yaw_shift_event(t_scene_node_id id, float delta)
{
	t_event const	event = {
		.type = EVENT_OBJECT,
		.property = EVENT_PROPERTY_YAW,
		.method = EVENT_TRANSFORM,
		.scene_node_id = id,
		.value.floating_point = delta,
	};

	dispatch_event(&event);
}
