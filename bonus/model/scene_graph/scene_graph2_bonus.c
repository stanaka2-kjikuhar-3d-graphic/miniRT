/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_graph2_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "object_bonus.h"
#include "scene_graph_bonus.h"
#include "dynamic_array_bonus.h"

#include "./scene_graph_private_bonus.h"

bool	create_scene_node(t_scene_node_id *id)
{
	t_scene_node	node;

	node = (t_scene_node){\
		.object_id = (t_object_id){.is_valid = false}, \
		.parent = (t_scene_node_id){.is_valid = false}, \
		.children = (t_dynamic_array){.type_size = sizeof(t_scene_node_id)} \
	};
	if (!add_scene_node_id(get_mutable_scene_node_array()->used, &(node.id)) \
			|| !add_dynamic_array(get_mutable_scene_node_array(), &node))
	{
		return (false);
	}
	*id = node.id;
	return (true);
}

void	cleanup_scene_nodes(void)
{
	t_dynamic_array	*nodes;
	t_scene_node	*node;
	size_t			i;

	nodes = get_mutable_scene_node_array();
	i = 0;
	while (i < nodes->used)
	{
		node = access_dynamic_array(nodes, i);
		cleanup_dynamic_array(&(node->children));
		++i;
	}
	cleanup_dynamic_array(nodes);
}
