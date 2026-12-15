/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader_object.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 22:41:30 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 06:49:21 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_OBJECT_H
# define LOADER_OBJECT_H

# include <stdbool.h>

# include "color.h"
# include "vector.h"
# include "object.h"
# include "texture.h"
# include "material.h"
# include "scene_graph.h"

typedef struct s_material_input
{
	t_color				albedo;
	enum e_pattern_type	pattern_type;
	t_texture_id		texture_id;
	t_checker_color		checker;
	enum e_normal_type	normal_type;
	t_texture_id		bump_map_id;
	t_texture_id		normal_map_id;
	bool				directx_normal_map;
	float				bump_strength;
	bool				metalness;
	float				shininess;
	float				reflectivity;
	float				ior;
}	t_material_input;

typedef struct s_sphere_input
{
	t_object_property	shape;
	t_material_input	material;
	t_ivec2				checker_count;
}	t_sphere_input;

typedef struct s_plane_input
{
	t_object_property	shape;
	t_material_input	material;
	float				pattern_size;
	t_ivec2				checker_count;
}	t_plane_input;

typedef struct s_cylinder_input
{
	t_object_property	shape;
	t_material_input	material;
	t_ivec2				checker_count;
}	t_cylinder_input;

typedef struct s_cone_input
{
	t_object_property	shape;
	t_material_input	material;
	t_ivec2				checker_count;
}	t_cone_input;

typedef struct s_hyperboloid_input
{
	t_object_property	shape;
	t_material_input	material;
	t_ivec2				checker_count;
}	t_hyperboloid_input;

typedef struct s_paraboloid_input
{
	t_object_property	shape;
	t_material_input	material;
	t_ivec2				checker_count;
}	t_paraboloid_input;

typedef struct s_cap_disc_input
{
	enum e_object_property	type;
	t_object_id				parent_id;
}	t_cap_disc_input;

#endif
