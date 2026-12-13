/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_directional_light.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 20:34:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 11:16:52 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "light.h"
#include "scene_graph.h"
#include "loader.h"
#include "loader_light.h"

bool	load_directional_light(\
	t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_light_id						light_id;
	t_scene_node_id					scene_node_id;
	t_directional_light_input const	*input;

	if (!create_light(&light_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_light(scene_node_id, light_id);
	set_scene_node_type(scene_node_id, NODE_LIGHT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	input = &(scene_input->directional_light);
	set_directional_light(light_id, input->dir);
	set_directional_light_radiance(light_id, input->color, input->brightness);
	return (true);
}
