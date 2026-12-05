/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 17:55:18 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OBJECT_H
# define OBJECT_H

# include <stddef.h>
# include <stdbool.h>

# include "vector.h"
# include "range.h"
# include "aabb.h"
# include "material.h"
# include "primitive.h"
# include "id.h"

typedef t_id	t_object_id;

typedef struct s_sphere
{
	t_vec3	center;
	float	radius;
}	t_sphere;

typedef struct s_plane
{
	t_vec3	center;
	t_vec3	normal;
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

typedef struct s_object
{
	t_object_id		id;
	t_material_id	material_id;
	t_primitive		primitive;
	t_aabb_info		aabb_info;
}	t_object;

void				cleanup_object(void);
bool				create_object(t_object_id *id);
t_object const		*get_object(t_object_id id);
t_object const		*get_object_by_index(size_t i);
size_t				get_object_count(void);
t_primitive const	*get_primitive(t_object_id id);
bool				set_cylinder_primitive(\
						t_object_id id, t_cylinder const *cylinder);
bool				set_disc_primitive(t_object_id id, t_disc const *disc);
bool				set_plane_primitive(t_object_id id, t_plane const *plane);
bool				set_sphere_primitive(\
						t_object_id id, t_sphere const *sphere);
t_material const	*get_object_material(t_object_id id);
bool				set_object_material(\
						t_object_id id, t_material const *material);
t_aabb_info const	*get_aabb_info(t_object_id id);
void				set_cylinder_aabb_info(\
						t_object_id id, t_cylinder const *cylinder);
void				set_disc_aabb_info(t_object_id id, t_disc const *disc);
void				set_plane_aabb_info(t_object_id id, t_plane const *plane);
void				set_sphere_aabb_info(\
						t_object_id id, t_sphere const *sphere);

#endif
