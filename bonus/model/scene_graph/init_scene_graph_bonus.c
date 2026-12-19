/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_scene_graph_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 12:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "scene_graph_bonus.h"

#include "./scene_graph_private.h"

static t_scene_node_id	g_root_node;

bool	init_scene_graph(void)
{
	if (!create_scene_node(&g_root_node))
		return (false);
	set_scene_node_type(g_root_node, NODE_ROOT);
	return (true);
}

t_scene_node_id	get_root_scene_node(void)
{
	return (g_root_node);
}
