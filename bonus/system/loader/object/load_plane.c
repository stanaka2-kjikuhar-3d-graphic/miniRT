/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_plane.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 15:48:24 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 11:11:41 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"
#include "material.h"
#include "scene_graph.h"
#include "loader.h"
#include "loader_object.h"

#include "./loader_object_private.h"

bool	load_plane(\
	t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_object_id			object_id;
	t_scene_node_id		scene_node_id;
	t_plane_input const	*input;
	t_material			material;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_OBJECT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	input = &(scene_input->plane);
	material = expand_to_material(&(input->material));
	set_shape(object_id, &(input->shape));
	if (!set_plane_primitive(object_id, &(input->shape)))
		return (false);
	if (!set_object_material(object_id, &material))
		return (false);
	set_plane_uv_layout(object_id, UV_DEFAULT);
	set_uv_checker(object_id, input->checker_count);
	set_plane_uv_pattern(\
		object_id, input->pattern_size, input->shape.plane.half_size);
	set_plane_aabb_info(object_id, &(input->shape));
	return (true);
}
