/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_object_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 07:51:16 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object_bonus.h"
#include "material_bonus.h"
#include "vector_bonus.h"
#include "scene_graph_bonus.h"
#include "loader_bonus.h"

#include "./loader_object_private_bonus.h"
#include "../loader_private_bonus.h"

static bool	set_type_property(enum e_scene_input type, \
				t_object_id object_id, t_object_property const *property);
static bool	load_part_object(enum e_scene_input type, \
				t_object_id parent_object_id, t_scene_node_id parent_node_id);

bool	load_object(\
	t_scene_input const *scene_input, t_scene_node_id parent_node_id)
{
	t_object_id				object_id;
	t_scene_node_id			scene_node_id;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_OBJECT);
	if (!set_scene_node_relation(parent_node_id, scene_node_id))
		return (false);
	if (!set_type_property(scene_input->type, \
			object_id, &(scene_input->object.property)))
	{
		return (false);
	}
	if (!set_object_material(object_id, &(scene_input->object.material)))
		return (false);
	if (!load_part_object(scene_input->type, object_id, scene_node_id))
		return (false);
	return (true);
}

static bool	set_type_property(enum e_scene_input type, \
	t_object_id object_id, t_object_property const *property)
{
	if (type == SPHERE_INPUT)
		return (init_object_property(object_id, PROPERTY_SPHERE, property));
	else if (type == PLANE_INPUT)
		return (init_object_property(object_id, PROPERTY_PLANE, property));
	else if (type == CYLINDER_INPUT)
		return (init_object_property(object_id, PROPERTY_CYLINDER, property));
	else if (type == CONE_INPUT)
		return (init_object_property(object_id, PROPERTY_CONE, property));
	else if (type == HYPERBOLOID_INPUT)
	{
		return (init_object_property(\
					object_id, PROPERTY_HYPERBOLOID, property));
	}
	else if (type == PARABOLOID_INPUT)
		return (init_object_property(object_id, PROPERTY_PARABOLOID, property));
	return (false);
}

static bool	load_part_object(enum e_scene_input type, \
	t_object_id parent_object_id, t_scene_node_id parent_node_id)
{
	if (type == CYLINDER_INPUT)
	{
		return (load_cap_disc(PROPERTY_CYLINDER_UPPER_CAP, \
					parent_object_id, parent_node_id) \
			&& load_cap_disc(PROPERTY_CYLINDER_LOWER_CAP, \
					parent_object_id, parent_node_id));
	}
	else if (type == CONE_INPUT)
	{
		return (load_cap_disc(PROPERTY_CONE_CAP, \
					parent_object_id, parent_node_id));
	}
	else if (type == HYPERBOLOID_INPUT)
	{
		return (load_cap_disc(PROPERTY_HYPERBOLOID_UPPER_CAP, \
					parent_object_id, parent_node_id) \
			&& load_cap_disc(PROPERTY_HYPERBOLOID_LOWER_CAP, \
					parent_object_id, parent_node_id));
	}
	else
		return (true);
}
