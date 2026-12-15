/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_cylinder.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 15:48:27 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 07:02:56 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "vector.h"
#include "object.h"
#include "material.h"
#include "loader.h"
#include "loader_object.h"

#include "./loader_object_private.h"
#include "../loader_private.h"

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
	set_property(object_id, PROPERTY_CYLINDER, &(input->shape));
	if (!set_object_material(object_id, &material))
		return (false);
	return (add_cap_disc(PROPERTY_CYLINDER_UPPER_CAP, object_id, scene_node_id) \
		&& add_cap_disc(PROPERTY_CYLINDER_LOWER_CAP, object_id, scene_node_id));
}
