/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_pitch_event.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:37:33 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 14:39:06 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_camera_pitch_event(float delta)
{
	t_event	event;

	event.type = EVENT_CAMERA;
	event.property = EVENT_PROPERTY_PITCH;
	event.method = EVENT_TRANSFORM;
	event.scene_node_id = get_scene_node_camera();
	event.value.floating_point = delta;
	dispatch_event(&event);
}
