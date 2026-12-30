/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_camera_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 15:32:32 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "camera_bonus.h"
#include "loader_bonus.h"
#include "scene_graph_bonus.h"

bool	load_camera(\
	t_scene_input const *scene_input, t_scene_node_id parent_node_id)
{
	t_scene_node_id	scene_node_id;

	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_type(scene_node_id, NODE_CAMERA);
	set_scene_node_camera(scene_node_id);
	if (!set_scene_node_relation(parent_node_id, scene_node_id))
		return (false);
	init_camera_property(&(scene_input->camera.property));
	return (true);
}
