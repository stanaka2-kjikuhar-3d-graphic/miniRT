/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_node_camera_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:12:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 14:18:28 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "scene_graph_bonus.h"

static t_scene_node_id	g_camera_node_id;

void	set_scene_node_camera(t_scene_node_id id)
{
	g_camera_node_id = id;
}

t_scene_node_id	get_scene_node_camera(void)
{
	return (g_camera_node_id);
}
