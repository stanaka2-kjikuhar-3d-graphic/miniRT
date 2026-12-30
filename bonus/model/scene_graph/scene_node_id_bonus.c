/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_node_id_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 12:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "scene_graph_bonus.h"
#include "dynamic_array_bonus.h"

static t_dynamic_array	g_scene_node_ids = (t_dynamic_array){\
										.type_size = sizeof(size_t) \
									};

bool	add_scene_node_id(size_t index, t_scene_node_id *id)
{
	id->is_valid = true;
	id->id = g_scene_node_ids.used;
	return (add_dynamic_array(&g_scene_node_ids, &index));
}

size_t	get_scene_node_index(t_scene_node_id id)
{
	return ((*(size_t *)access_dynamic_array(&g_scene_node_ids, id.id)));
}

void	cleanup_scene_node_ids(void)
{
	cleanup_dynamic_array(&g_scene_node_ids);
}
