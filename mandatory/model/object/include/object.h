/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 14:57:37 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OBJECT_H
# define OBJECT_H

# include <stddef.h>
# include <stdbool.h>
# include <stdint.h>

# include "vector.h"
# include "aabb.h"
# include "material.h"
# include "primitive.h"
# include "id.h"

typedef t_id	t_object_id;

enum e_object_property
{
	PROPERTY_SPHERE,
	PROPERTY_PLANE,
	PROPERTY_CYLINDER,
	PROPERTY_CYLINDER_LOWER_CAP,
	PROPERTY_CYLINDER_UPPER_CAP,
};

enum e_object_dirty_flag
{
	DIRTY_OBJECT_PRIMITIVE = (1U << 0),
	DIRTY_OBJECT_AABB = (1U << 1),
	DIRTY_OBJECT_ALL_FLAGS = (1U << 2) - 1
};

typedef struct s_object_property
{
	enum e_object_property	type;
	uint32_t				dirty_flags;
	t_vec3					coordinate;
	union
	{
		t_vec3	normal;
		t_vec3	dir;
	};
	float					yaw;
	float					scale;
	union
	{
		struct	s_sphere_size
		{
			float	radius;
		}	sphere;
		struct	s_cylinder_size
		{
			float	radius;
			float	half_height;
		}	cylinder;
	};
}	t_object_property;

typedef struct s_object
{
	t_object_id			id;
	uint32_t			dirty_flags;
	t_material_id		material_id;
	t_object_property	property;
	t_primitive			primitive;
	t_aabb_info			aabb_info;
	bool				in_bvh;
}	t_object;

void					cleanup_object(void);
bool					create_object(t_object_id *id);
t_object const			*get_object(t_object_id id);
t_object const			*get_object_by_index(size_t i);
size_t					get_object_count(void);
t_primitive const		*get_primitive(t_object_id id);
bool					build_primitive(t_object_id id);
t_object_property const	*get_object_property(t_object_id id);
bool					init_object_property(\
							t_object_id id, enum e_object_property type, \
							t_object_property const *property);
void					set_object_coordinate(\
							t_object_id id, t_vec3 coordinate);
void					set_object_dir(t_object_id id, t_vec3 dir);
void					set_object_scale(t_object_id id, float scale);
void					set_object_yaw(t_object_id id, float yaw);
void					translate_object(t_object_id id, t_vec3 move);
t_material const		*get_object_material(t_object_id id);
bool					set_object_material(\
							t_object_id id, t_material const *material);
void					set_object_material_id(\
							t_object_id id, t_material_id material_id);
t_aabb_info const		*get_aabb_info(t_object_id id);
void					build_aabb_info(t_object_id id);
void					build_cylinder_aabb_info(t_object_id id);
void					build_disc_aabb_info(t_object_id id);
void					build_plane_aabb_info(t_object_id id);
void					build_sphere_aabb_info(t_object_id id);
void					set_in_bvh(t_object_id id);
void					unset_in_bvh(t_object_id id);
void					set_sphere_radius(t_object_id id, float radius);
void					set_cylinder_radius(t_object_id id, float radius);
void					set_cylinder_half_height(\
							t_object_id id, float half_height);
void					set_object_dirty_flags(t_object_id id, uint32_t flags);
bool					add_object_build_task(t_object_id id);
bool					pop_object_build_task(t_object_id *id);

#endif
