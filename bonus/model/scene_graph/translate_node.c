/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   translate_node.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 17:30:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "scene_graph.h"
#include "vector.h"

static void	translate_object(t_object_id id, t_vec3 delta);
static void	translate_light(t_light_id id, t_vec3 delta);
static void	translate_children_nodes(t_scene_node_id id, t_vec3 delta);

void	translate_node(t_scene_node_id id, t_vec3 delta)
{
	t_scene_node const	*node;

	node = get_scene_node(id);
	if (node->type == NODE_OBJECT || node->type == NODE_PART_OBJECT)
		translate_object(node->object_id, delta);
	else if (node->type == NODE_LIGHT)
		translate_light(node->light_id, delta);
	translate_children_nodes(id, delta);
}

static void	translate_children_nodes(t_scene_node_id id, t_vec3 delta)
{
	size_t	count;
	size_t	i;

	count = get_children_nodes_count(id);
	i = 0;
	while (i < count)
	{
		translate_node(get_child_node(id, i), delta);
		i++;
	}
}

static void	translate_object(t_object_id id, t_vec3 delta)
{
	t_object_property	*property;

	property = &(get_mutable_object(id)->property);
	property->coordinate = vec3_add(property->coordinate, delta);
	// TODO: primitive再構築
	// TODO: AABB再構築
	// TODO: BVH対応（flat_listへ移動）
}

static void	translate_light(t_light_id id, t_vec3 delta)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->model.attr & LIGHT_HAS_POSITION)
		light->property.coordinate = vec3_add(light->property.coordinate, delta);
}
