/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_light.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 21:40:11 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "light.h"
#include "scene_graph.h"
#include "loader.h"
#include "loader_light.h"

static void	set_light(\
	enum e_scene_input type, t_light_id light_id, t_light_input const *input);

bool	load_light(t_scene_input const *scene_input, t_scene_node_id parent)
{
	t_light_id			light_id;
	t_scene_node_id		scene_node_id;

	if (!create_light(&light_id))
		return (false);
	if (!create_scene_node(&scene_node_id))
		return (false);
	set_scene_node_light(scene_node_id, light_id);
	set_scene_node_type(scene_node_id, NODE_LIGHT);
	if (!set_scene_node_relation(parent, scene_node_id))
		return (false);
	set_light(scene_input->type, light_id, &(scene_input->light));
	return (true);
}

static void	set_light(\
	enum e_scene_input type, t_light_id light_id, t_light_input const *input)
{
	if (type == AMBIENT_LIGHT_INPUT)
		set_ambient_light(light_id);
	else if (type == POINT_LIGHT_INPUT)
		set_point_light(light_id, input->point_light.pos);
	else if (type == SPOT_LIGHT_INPUT)
	{
		set_spot_light(light_id, input->spot_light.pos, \
			input->spot_light.dir, input->spot_light.outer_angle);
	}
	else if (type == DIRECTIONAL_LIGHT_INPUT)
		set_directional_light(light_id, input->directional_light.dir);
	set_light_radiance(light_id, input->color, input->brightness);
}
