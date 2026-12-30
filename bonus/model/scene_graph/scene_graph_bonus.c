/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_graph_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "scene_graph_bonus.h"
#include "dynamic_array_bonus.h"

#include "./scene_graph_private_bonus.h"

static t_dynamic_array	g_scene_nodes = (t_dynamic_array){\
										.type_size = sizeof(t_scene_node) \
									};

t_dynamic_array	*get_mutable_scene_node_array(void)
{
	return (&g_scene_nodes);
}

t_scene_node const	*get_scene_node(t_scene_node_id id)
{
	return (access_dynamic_array(&g_scene_nodes, get_scene_node_index(id)));
}

t_scene_node	*get_mutable_scene_node(t_scene_node_id id)
{
	return (access_dynamic_array(&g_scene_nodes, get_scene_node_index(id)));
}

t_scene_node const	*get_scene_node_by_index(size_t i)
{
	return (access_dynamic_array(&g_scene_nodes, i));
}

size_t	get_scene_node_count(void)
{
	return (g_scene_nodes.used);
}
