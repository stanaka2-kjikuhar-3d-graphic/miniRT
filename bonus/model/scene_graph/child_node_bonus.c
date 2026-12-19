/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   child_node_bonus.c                                 :+:      :+:    :+:   */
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

size_t	get_children_nodes_count(t_scene_node_id id)
{
	return (get_scene_node(id)->children.used);
}

t_scene_node_id	get_child_node(t_scene_node_id id, size_t i)
{
	return (*(t_scene_node_id *)access_dynamic_array(\
				&(get_scene_node(id)->children), i));
}
