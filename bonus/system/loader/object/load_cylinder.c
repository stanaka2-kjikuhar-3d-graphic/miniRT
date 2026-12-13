/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_cylinder.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 15:48:27 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 09:53:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "vector.h"
#include "object.h"
#include "shape.h"
#include "material.h"
#include "loader.h"
#include "loader_object.h"

#include "./loader_object_private.h"
#include "../loader_private.h"

static bool	add_cap_disc(enum e_uv_type uv_type, t_object_id object_id, \
						t_scene_node_id parent);

bool	load_cylinder(t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_object_id				object_id;
	t_scene_node_id			scene_node_id;
	t_cylinder_input const	*input;
	t_material				material;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_OBJECT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	input = &(scene_input->cylinder);
	material = expand_to_material(&(input->material));
	set_cylinder_shape(object_id, &(input->cylinder));
	if (!set_cylinder_primitive(object_id, &(input->cylinder)))
		return (false);
	if (!set_object_material(object_id, &material))
		return (false);
	set_cylinder_uv_layout(object_id, UV_DEFAULT, &(input->cylinder));
	set_uv_checker(object_id, input->checker_count);
	set_cylinder_aabb_info(object_id, &(input->cylinder));
	return (add_cap_disc(UV_UPPER_CAP, object_id, scene_node_id) \
			&& add_cap_disc(UV_LOWER_CAP, object_id, scene_node_id));
}

static bool	add_cap_disc(enum e_uv_type type, t_object_id object_id, \
	t_scene_node_id parent)
{
	t_scene_input	scene_input;
	t_disc_input	input;
	t_cylinder		cylinder;

	cylinder = get_object(object_id)->shape.cylinder;
	input.disc.normal = calc_cap_disc_normal(type, cylinder.dir);
	input.disc.center = vec3_add(cylinder.center, \
						vec3_scale(cylinder.half_height, input.disc.normal));
	input.disc.radius = cylinder.radius;
	input.material_id = get_object(object_id)->material_id;
	input.uv_layout = calc_cap_disc_uv_layout(type, \
		get_uv_layout(object_id)->aspect, get_uv_layout(object_id)->v_range);
	input.pattern_size = calc_cap_disc_pattern_size(input.disc.radius);
	input.checker_count = get_uv_checker(object_id)->count;
	scene_input.type = DISC_INPUT;
	scene_input.disc = input;
	return (load_disc(&scene_input, parent));
}
