/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   child.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 11:51:26 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "scene_graph.h"
#include "dynamic_array.h"

#include "./scene_graph_private.h"

bool	add_scene_node_child(t_scene_node_id parent, t_scene_node_id child)
{
	if (!add_dynamic_array(\
			&(get_mutable_scene_node(parent)->children), &child))
	{
		return (false);
	}
	get_mutable_scene_node(child)->parent = parent;
	return (true);
}

size_t	get_children_count(t_scene_node_id id)
{
	return (get_scene_node(id)->children.used);
}

t_scene_node_id	get_child(t_scene_node_id id, size_t i)
{
	return (*(t_scene_node_id *)access_dynamic_array(\
				&(get_scene_node(id)->children), i));
}
