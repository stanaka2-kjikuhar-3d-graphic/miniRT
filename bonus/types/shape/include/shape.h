/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shape.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:40:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 10:57:45 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHAPE_H
# define SHAPE_H

# include "vector.h"

enum e_shape
{
	SHAPE_SPHERE,
	SHAPE_PLANE,
	SHAPE_CYLINDER,
	SHAPE_DISC,
	SHAPE_CONE,
	SHAPE_HYPERBOLOID,
	SHAPE_PARABOLOID,
};

typedef struct s_sphere
{
	t_vec3	center;
	float	radius;
}	t_sphere;

typedef struct s_plane
{
	t_vec3	center;
	t_vec3	normal;
	t_vec2	half_size;
}	t_plane;

typedef struct s_cylinder
{
	t_vec3	center;
	t_vec3	dir;
	float	radius;
	float	half_height;
}	t_cylinder;

typedef struct s_disc
{
	t_vec3	center;
	t_vec3	normal;
	float	radius;
}	t_disc;

typedef struct s_cone
{
	t_vec3	center;
	t_vec3	dir;
	float	radius;
	float	height;
}	t_cone;

typedef struct s_hyperboloid
{
	t_vec3	center;
	t_vec3	dir;
	float	center_radius;
	float	cap_radius;
	float	half_height;
}	t_hyperboloid;

typedef struct s_paraboloid
{
	t_vec3	center;
	t_vec3	dir;
	float	quadratic_coefficient;
	float	height;
}	t_paraboloid;

typedef struct s_shape
{
	enum e_shape	type;
	union
	{
		t_sphere		sphere;
		t_plane			plane;
		t_cylinder		cylinder;
		t_disc			disc;
		t_cone			cone;
		t_hyperboloid	hyperboloid;
		t_paraboloid	paraboloid;
	};
}	t_shape;

#endif
