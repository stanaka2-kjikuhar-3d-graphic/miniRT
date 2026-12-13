/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_disc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 05:59:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 11:08:01 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"
#include "material.h"
#include "scene_graph.h"
#include "loader.h"
#include "loader_object.h"

#include "./loader_object_private.h"

bool	load_disc(t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_object_id			object_id;
	t_scene_node_id		scene_node_id;
	t_disc_input const	*input;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	input = &(scene_input->disc);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_PART_OBJECT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	set_disc_shape(object_id, &(input->disc));
	if (!set_disc_primitive(object_id, &(input->disc)))
		return (false);
	set_object_material_id(object_id, input->material_id);
	set_disc_uv_layout(object_id, &(input->uv_layout));
	set_uv_checker(object_id, input->checker_count);
	set_disc_uv_pattern(object_id, input->pattern_size);
	set_disc_aabb_info(object_id, &(input->disc));
	return (true);
}
