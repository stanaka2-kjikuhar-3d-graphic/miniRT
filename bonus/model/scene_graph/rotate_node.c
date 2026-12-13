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
		rotate_object(node->object_id, &rot);
	else if (node->type == NODE_LIGHT)
		rotate_light(node->light_id, &rot);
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
		rotate_node(get_node_child(id, i), tot);
		i++;
	}
}

static void	rotate_shape(t_shape *shape, t_mat4 const *rot)
{
	if (shape->type == SHAPE_PLANE)
		shape->plane.normal = mat4_mul_dir(rot, shape->plane.normal);
	else if (shape->type == SHAPE_CYLINDER)
		shape->cylinder.dir = mat4_mul_dir(rot, shape->cylinder.dir);
	else if (shape->type == SHAPE_DISC)
		shape->disc.normal = mat4_mul_dir(rot, shape->disc.normal);
	else if (shape->type == SHAPE_CONE)
		shape->cone.dir = mat4_mul_dir(rot, shape->cone.dir);
	else if (shape->type == SHAPE_HYPERBOLOID)
		shape->hyperboloid.dir = mat4_mul_dir(rot, shape->hyperboloid.dir);
	else if (shape->type == SHAPE_PARABOLOID)
		shape->paraboloid.dir = mat4_mul_dir(rot, shape->paraboloid.dir);
}

static void	rotate_object(t_object_id id, t_mat4 const *rot)
{
	t_shape	*shape;

	shape = get_mutable_shape(id);
	rotate_shape(shape, rot);
	// TODO: primitive再構築
	// TODO: AABB再構築
	// TODO: BVH対応
}

static void	rotate_light(t_light_id id, t_mat4 const *rot)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->type == SPOT_LIGHT)
		light->spot.dir = mat4_mul_dir(rot, light->spot.dir);
	else if (light->type == DIRECTIONAL_LIGHT)
		light->directional.dir = mat4_mul_dir(rot, light->directional.dir);
}
