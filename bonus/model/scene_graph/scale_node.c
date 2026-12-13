/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scale_node.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:45:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 17:45:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <assert.h>

#include "scene_graph.h"
#include "vector.h"

static void	scale_object_size(t_object_id id, int index, float factor);

void	scale_node_size(t_scene_node_id id, int index, float factor)
{
	t_scene_node const	*node;

	node = get_scene_node(id);
	if (node->type == NODE_OBJECT || node->type == NODE_PART_OBJECT)
		scale_object_size(node->object_id, index, factor);
	// lightにはsizeがないので何もしない
}

static void	scale_object_size(t_object_id id, int index, float factor)
{
	t_shape	*shape;

	shape = &get_mutable_object(id)->shape;
	assert(index >= 0 && index < shape->size_count);
	shape->size[index] *= factor;
	// TODO: primitive再構築
	// TODO: AABB再構築
	// TODO: BVH対応
}
