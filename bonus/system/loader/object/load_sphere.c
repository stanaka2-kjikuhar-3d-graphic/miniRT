/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_sphere.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 15:48:21 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 12:11:36 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"
#include "material.h"
#include "scene_graph.h"
#include "loader.h"
#include "loader_object.h"

#include "./loader_object_private.h"

bool	load_sphere(t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_object_id				object_id;
	t_scene_node_id			scene_node_id;
	t_sphere_input const	*input;
	t_material				material;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_OBJECT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	input = &(scene_input->sphere);
	material = expand_to_material(&(input->material));
	set_sphere_shape(object_id, &(input->sphere));
	if (!set_sphere_primitive(object_id, &(input->sphere)))
		return (false);
	if (!set_object_material(object_id, &material))
		return (false);
	set_sphere_uv_layout(object_id, UV_DEFAULT);
	set_uv_checker(object_id, input->checker_count);
	set_sphere_aabb_info(object_id, &(input->sphere));
	return (true);
}
