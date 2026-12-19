/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_cap_disc.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 12:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"
#include "scene_graph.h"

bool	load_cap_disc(enum e_object type, \
	t_object_id parent_object_id, t_scene_node_id parent_node_id)
{
	t_object_id			object_id;
	t_scene_node_id		scene_node_id;
	t_object_property	parent_property;
	t_material_id		parent_material_id;

	parent_property = *get_object_property(parent_object_id);
	parent_material_id = get_object(parent_object_id)->material_id;
	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_PART_OBJECT);
	if (!set_scene_node_relation(parent_node_id, scene_node_id))
		return (false);
	if (!init_object_property(object_id, type, &parent_property))
		return (false);
	set_object_material_id(object_id, parent_material_id);
	return (true);
}
