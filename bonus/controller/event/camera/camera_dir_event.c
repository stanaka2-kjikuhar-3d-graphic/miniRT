/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_dir_event.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:37:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 01:27:54 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_camera_dir_event(t_vec3 dir)
{
	t_event	event;

	event = (t_event){0};
	event.type = EVENT_CAMERA;
	event.property = EVENT_PROPERTY_DIR;
	event.method = EVENT_ASSIGN;
	event.scene_node_id = get_scene_node_camera();
	event.value.vector = dir;
	dispatch_event(&event);
}
