/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 21:59:09 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 11:19:12 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdlib.h>

#include "ft_lst.h"

#include "loader.h"
#include "scene_graph.h"

#include "./loader_private.h"

static const t_loader	g_loader[SCENE_INPUT_COUNT] = {\
	[CAMERA_INPUT] = {load_camera}, \
	[AMBIENT_LIGHT_INPUT] = {load_ambient_light}, \
	[POINT_LIGHT_INPUT] = {load_point_light}, \
	[SPOT_LIGHT_INPUT] = {load_spot_light}, \
	[DIRECTIONAL_LIGHT_INPUT] = {load_directional_light}, \
	[SPHERE_INPUT] = {load_sphere}, \
	[PLANE_INPUT] = {load_plane}, \
	[CYLINDER_INPUT] = {load_cylinder}, \
	[DISC_INPUT] = {load_disc}, \
	[CONE_INPUT] = {load_cone}, \
	[HYPERBOLOID_INPUT] = {load_hyperboloid}, \
	[PARABOLOID_INPUT] = {load_paraboloid},
};

bool	loader(t_list **scene_input, t_scene_node_id parent)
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
