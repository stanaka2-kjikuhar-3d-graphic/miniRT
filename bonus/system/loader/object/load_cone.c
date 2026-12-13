/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_cone.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 15:48:27 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 07:35:39 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"
#include "shape.h"
#include "material.h"
#include "scene_graph.h"
#include "loader.h"
#include "loader_object.h"

#include "./loader_object_private.h"
#include "../loader_private.h"

static bool	add_lower_cap_disc(t_object_id object_id, t_scene_node_id parent);

bool	load_cone(t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_object_id			object_id;
	t_scene_node_id		scene_node_id;
	t_cone_input const	*input;
	t_material			material;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_OBJECT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	input = &(scene_input->cone);
	material = expand_to_material(&(input->material));
	set_cone_shape(object_id, &(input->cone));
	if (!set_cone_primitive(object_id, &(input->cone)))
		return (false);
	if (!set_object_material(object_id, &material))
		return (false);
	set_cone_uv_layout(object_id, UV_DEFAULT, &(input->cone));
	set_uv_checker(object_id, input->checker_count);
	set_cone_aabb_info(object_id, &(input->cone));
	return (add_lower_cap_disc(object_id, scene_node_id));
}

static bool	add_lower_cap_disc(t_object_id object_id, t_scene_node_id parent)
{
	t_scene_input	scene_input;
	t_disc_input	input;
	t_cone			cone;

	cone = get_object(object_id)->shape.cone;
	input.disc.normal = calc_cap_disc_normal(UV_LOWER_CAP, cone.dir);
	input.disc.center = cone.center;
	input.disc.radius = cone.radius;
	input.material_id = get_object(object_id)->material_id;
	input.uv_layout = calc_cap_disc_uv_layout(UV_LOWER_CAP, \
		get_uv_layout(object_id)->aspect, get_uv_layout(object_id)->v_range);
	input.pattern_size = calc_cap_disc_pattern_size(input.disc.radius);
	input.checker_count = get_uv_checker(object_id)->count;
	scene_input.type = DISC_INPUT;
	scene_input.disc = input;
	return (load_disc(&scene_input, parent));
}
