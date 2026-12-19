/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_scene_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 21:59:09 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdlib.h>

#include "ft_lst.h"

#include "loader_bonus.h"
#include "scene_graph_bonus.h"

#include "./loader_private_bonus.h"

static const t_loader	g_loader[SCENE_INPUT_COUNT] = {\
	[CAMERA_INPUT] = {load_camera}, \
	[AMBIENT_LIGHT_INPUT] = {load_light}, \
	[POINT_LIGHT_INPUT] = {load_light}, \
	[SPOT_LIGHT_INPUT] = {load_light}, \
	[DIRECTIONAL_LIGHT_INPUT] = {load_light}, \
	[SPHERE_INPUT] = {load_object}, \
	[PLANE_INPUT] = {load_object}, \
	[CYLINDER_INPUT] = {load_object}, \
	[CONE_INPUT] = {load_object}, \
	[HYPERBOLOID_INPUT] = {load_object}, \
	[PARABOLOID_INPUT] = {load_object},
};

bool	load_scene(t_list **scene_input, t_scene_node_id parent)
{
	t_scene_input	*input;

	while (*scene_input != NULL)
	{
		input = ft_lst_pop_front(scene_input);
		if (!g_loader[input->type].load(input, parent))
		{
			free(input);
			return (false);
		}
		free(input);
	}
	return (true);
}
