/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_light_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 16:10:51 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "light_bonus.h"
#include "scene_graph_bonus.h"
#include "loader_bonus.h"

static bool	set_light(\
	enum e_scene_input type, t_light_id light_id, t_light_input const *input);

bool	load_light(\
	t_scene_input const *scene_input, t_scene_node_id parent_node_id)
{
	t_light_id			light_id;
	t_scene_node_id		scene_node_id;

	if (!create_light(&light_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_light(scene_node_id, light_id);
	set_scene_node_type(scene_node_id, NODE_LIGHT);
	if (!set_scene_node_relation(parent_node_id, scene_node_id))
		return (false);
	if (!set_light(scene_input->type, light_id, &(scene_input->light)))
		return (false);
	return (true);
}

static bool	set_light(\
	enum e_scene_input type, t_light_id light_id, t_light_input const *input)
{
	if (type == AMBIENT_LIGHT_INPUT)
	{
		return (init_light_property(\
					light_id, AMBIENT_LIGHT, &(input->property)));
	}
	else if (type == POINT_LIGHT_INPUT)
		return (init_light_property(light_id, POINT_LIGHT, &(input->property)));
	else if (type == SPOT_LIGHT_INPUT)
		return (init_light_property(light_id, SPOT_LIGHT, &(input->property)));
	else if (type == DIRECTIONAL_LIGHT_INPUT)
	{
		return (init_light_property(\
					light_id, DIRECTIONAL_LIGHT, &(input->property)));
	}
	return (false);
}
