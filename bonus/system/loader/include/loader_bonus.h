/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader_bonus.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 21:34:36 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:39:59 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_BONUS_H
# define LOADER_BONUS_H

# include <stdbool.h>

# include <ft_lst.h>
# include "scene_graph_bonus.h"
# include "camera_bonus.h"
# include "light_bonus.h"
# include "object_bonus.h"
# include "material_bonus.h"

enum e_scene_input
{
	// camera
	CAMERA_INPUT,
	// light
	AMBIENT_LIGHT_INPUT,
	POINT_LIGHT_INPUT,
	SPOT_LIGHT_INPUT,
	DIRECTIONAL_LIGHT_INPUT,
	// object
	SPHERE_INPUT,
	PLANE_INPUT,
	CYLINDER_INPUT,
	CONE_INPUT,
	HYPERBOLOID_INPUT,
	PARABOLOID_INPUT,
	// count
	SCENE_INPUT_COUNT
};

typedef struct s_camera_input
{
	t_camera_property	property;
}	t_camera_input;

typedef struct s_light_input
{
	t_light_property	property;
}	t_light_input;

typedef struct s_object_input
{
	t_object_property	property;
	t_material			material;
}	t_object_input;

typedef struct s_scene_input
{
	enum e_scene_input	type;
	union
	{
		t_camera_input	camera;
		t_light_input	light;
		t_object_input	object;
	};
}	t_scene_input;

bool	load_scene(t_list **scene_input, t_scene_node_id parent_node_id);

#endif
