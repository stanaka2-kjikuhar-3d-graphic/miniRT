/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_pitch_event.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:37:33 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 06:31:04 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_camera_pitch_event(float pitch)
{
	t_event const	event = {
		.type = EVENT_CAMERA,
		.property = EVENT_PROPERTY_PITCH,
		.method = EVENT_ASSIGN,
		.scene_node_id = get_scene_node_camera(),
		.value.floating_point = pitch,
	};

	dispatch_event(&event);
}

void	create_camera_pitch_shift_event(float delta)
{
	t_event const	event = {
		.type = EVENT_CAMERA,
		.property = EVENT_PROPERTY_PITCH,
		.method = EVENT_TRANSFORM,
		.scene_node_id = get_scene_node_camera(),
		.value.floating_point = delta,
	};

	dispatch_event(&event);
}
