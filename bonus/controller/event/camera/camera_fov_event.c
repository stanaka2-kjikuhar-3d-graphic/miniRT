/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_fov_event.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:37:41 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 01:33:02 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_camera_fov_event(float delta)
{
	t_event const	event = {
		.type = EVENT_CAMERA,
		.property = EVENT_PROPERTY_FOV,
		.method = EVENT_TRANSFORM,
		.scene_node_id = get_scene_node_camera(),
		.value.floating_point = delta,
	};

	dispatch_event(&event);
}
