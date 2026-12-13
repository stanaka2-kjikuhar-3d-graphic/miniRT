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

	count = get_node_children_count(id);
	i = 0;
	while (i < count)
	{
		rotate_node(get_node_child(id, i), rot);
		i++;
	}
}

static void	rotate_shape(t_shape *shape, t_mat4 const *rot)
{
	if (shape->type != SHAPE_SPHERE)
		shape->dir = mat4_mul_dir(rot, shape->dir);
}

static void	rotate_object(t_object_id id, t_mat4 const *rot)
{
	t_shape	*shape;

	shape = &get_mutable_object(id)->shape;
	rotate_shape(shape, rot);
	// TODO: primitive再構築
	// TODO: AABB再構築
	// TODO: BVH対応
}

static void	rotate_light(t_light_id id, t_mat4 const *rot)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->attr & LIGHT_HAS_DIRECTION)
		light->dir = mat4_mul_dir(rot, light->dir);
}
