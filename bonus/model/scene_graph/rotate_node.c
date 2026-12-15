/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_node.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:40:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 17:40:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "scene_graph.h"
#include "vector.h"
#include "matrix.h"

static void	rotate_object(t_object_id id, t_mat4 const *rot);
static void	rotate_light(t_light_id id, t_mat4 const *rot);
static void	rotate_children_nodes(t_scene_node_id id, t_mat4 const *rot);

void	rotate_node(t_scene_node_id id, t_mat4 const *rot)
{
	t_scene_node const	*node;

	node = get_scene_node(id);
	if (node->type == NODE_OBJECT || node->type == NODE_PART_OBJECT)
		rotate_object(node->object_id, rot);
	else if (node->type == NODE_LIGHT)
		rotate_light(node->light_id, rot);
	rotate_children_nodes(id, rot);
}

static void	rotate_children_nodes(t_scene_node_id id, t_mat4 const *rot)
{
	size_t	count;
	size_t	i;

	count = get_children_nodes_count(id);
	i = 0;
	while (i < count)
	{
		rotate_node(get_child_node(id, i), rot);
		i++;
	}
}

static void	rotate_property(t_object_property *p, t_mat4 const *rot)
{
	if (p->type != PROPERTY_SPHERE)
		p->dir = mat4_mul_dir(rot, p->dir);
}

static void	rotate_object(t_object_id id, t_mat4 const *rot)
{
	t_object_property	*property;

	property = &get_mutable_object(id)->property;
	rotate_property(property, rot);
	// TODO: primitive再構築
	// TODO: AABB再構築
	// TODO: BVH対応
}

static void	rotate_light(t_light_id id, t_mat4 const *rot)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->model.attr & LIGHT_HAS_DIRECTION)
		light->property.dir = mat4_mul_dir(rot, light->property.dir);
}
