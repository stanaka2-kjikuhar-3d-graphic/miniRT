/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 21:34:36 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 10:31:45 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_H
# define LOADER_H

# include <stdbool.h>

# include "ft_lst.h"

# include "loader_camera.h"
# include "loader_light.h"
# include "loader_object.h"

enum e_scene_input
{
	// camera
	CAMERA_INPUT,
	// light
	AMBIENT_LIGHT_INPUT,
	POINT_LIGHT_INPUT,
	// object
	SPHERE_INPUT,
	PLANE_INPUT,
	CYLINDER_INPUT,
	DISC_INPUT,
	// count
	SCENE_INPUT_COUNT
};

typedef struct s_scene_input
{
	enum e_scene_input	type;
	union
	{
		// camera
		t_camera_input					camera;
		// light
		t_ambient_light_input			ambient_light;
		t_point_light_input				point_light;
		// object
		t_sphere_input					sphere;
		t_plane_input					plane;
		t_cylinder_input				cylinder;
		t_disc_input					disc;
	};
}	t_scene_input;

bool	loader(t_list **scene_input);

#endif
