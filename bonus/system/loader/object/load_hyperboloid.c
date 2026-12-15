/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_hyperboloid.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 19:47:07 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 07:01:35 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"
#include "material.h"
#include "vector.h"
#include "scene_graph.h"
#include "loader.h"
#include "loader_object.h"

#include "./loader_object_private.h"
#include "../loader_private.h"

bool	load_hyperboloid(\
	t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_object_id					object_id;
	t_scene_node_id				scene_node_id;
	t_hyperboloid_input const	*input;
	t_material					material;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_OBJECT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	input = &(scene_input->hyperboloid);
	material = expand_to_material(&(input->material));
	set_property(object_id, PROPERTY_HYPERBOLOID, &(input->shape));
	if (!set_object_material(object_id, &material))
		return (false);
	return (add_cap_disc(PROPERTY_HYPERBOLOID_UPPER_CAP, \
				object_id, scene_node_id) \
		&& add_cap_disc(PROPERTY_HYPERBOLOID_LOWER_CAP, \
				object_id, scene_node_id));
}
