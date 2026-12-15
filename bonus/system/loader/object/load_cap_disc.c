/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_cap_disc.c                                   :+:      :+:    :+:   */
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
#include "loader.h"
#include "loader_object.h"

bool	load_cap_disc(t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_object_id				object_id;
	t_scene_node_id			scene_node_id;
	t_cap_disc_input const	*input;

	if (!create_object(&object_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	input = &(scene_input->cap_disc);
	set_scene_node_object(scene_node_id, object_id);
	set_scene_node_type(scene_node_id, NODE_PART_OBJECT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	set_property(object_id, input->type, get_property(input->parent_id));
	set_object_material_id(\
		object_id, get_object(input->parent_id)->material_id);
	return (true);
}
