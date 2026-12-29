/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_dir_event_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:37:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event_bonus.h"
#include "dispatcher_bonus.h"
#include "scene_graph_bonus.h"
#include "vector_bonus.h"

void	create_camera_dir_event(t_vec3 dir)
{
	t_event	event;

	event.type = EVENT_CAMERA;
	event.property = EVENT_PROPERTY_DIR;
	event.scene_node_id = get_scene_node_camera();
	event.value.vector = dir;
	dispatch_event(&event);
}
