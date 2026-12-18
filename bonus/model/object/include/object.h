/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:59:02 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OBJECT_H
# define OBJECT_H

# include <stddef.h>
# include <stdbool.h>
# include <stdint.h>

# include "vector.h"
# include "range.h"
# include "aabb.h"
# include "material.h"
# include "primitive.h"
# include "id.h"
# include "matrix.h"

typedef t_id	t_object_id;

enum e_object_property
{
	PROPERTY_SPHERE,
	PROPERTY_PLANE,
	PROPERTY_CYLINDER,
	PROPERTY_CYLINDER_LOWER_CAP,
	PROPERTY_CYLINDER_UPPER_CAP,
	PROPERTY_CONE,
	PROPERTY_CONE_CAP,
	PROPERTY_HYPERBOLOID,
	PROPERTY_HYPERBOLOID_LOWER_CAP,
	PROPERTY_HYPERBOLOID_UPPER_CAP,
	PROPERTY_PARABOLOID
};

enum e_object_dirty_flag
{
	DIRTY_OBJECT_PRIMITIVE = (1U << 0),
	DIRTY_OBJECT_UV_LAYOUT = (1U << 1),
	DIRTY_OBJECT_UV_PATTERN = (1U << 2),
	DIRTY_OBJECT_AABB = (1U << 3),
	DIRTY_OBJECT_ALL_FLAGS = (1U << 4) - 1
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
	t_ivec2					checker_count;
	union
	{
		struct	s_sphere_size
		{
			float	radius;
		}	sphere;
		struct	s_plane_size
		{
			t_vec2	half_size;
			float	pattern_size;
		}	plane;
		struct	s_cylinder_size
		{
			float	radius;
			float	half_height;
		}	cylinder;
		struct	s_cone_size
		{
			float	radius;
			float	height;
		}	cone;
		struct	s_hyperboloid_size
		{
			float	center_radius;
			float	cap_radius;
			float	half_height;
		}	hyperboloid;
		struct	s_paraboloid_size
		{
			float	quadratic_coefficient;
			float	height;
		}	paraboloid;
	};
}	t_object_property;

typedef struct s_uv_layout
{
	float			aspect;
	t_range			u_range;
	t_range			v_range;
	bool			is_flip;
}	t_uv_layout;

typedef struct s_uv_checker
{
	t_ivec2	count;
	t_vec2	size;
}	t_uv_checker;

typedef struct s_uv_pattern
{
	float	size;
	t_vec2	scale;
}	t_uv_pattern;

typedef struct s_uv_info
{
	t_uv_layout		layout;
	t_uv_checker	checker;
	t_uv_pattern	pattern;
}	t_uv_info;

typedef struct s_object
{
	t_object_id			id;
	uint32_t			dirty_flags;
	t_material_id		material_id;
	t_object_property	property;
	t_primitive			primitive;
	t_uv_info			uv_info;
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
bool					build_cap_primitive(t_object_id id);
t_object_property const	*get_object_property(t_object_id id);
bool					init_object_property(\
							t_object_id id, enum e_object_property type, \
							t_object_property const *property);
void					set_object_coordinate(\
							t_object_id id, t_vec3 coordinate);
void					shift_object_coordinate(t_object_id id, t_vec3 move);
void					set_object_yaw(t_object_id id, float yaw);
void					shift_object_yaw(t_object_id id, float degree);
void					set_object_dir(t_object_id id, t_vec3 dir);
void					set_object_scale(t_object_id id, float scale);
t_material const		*get_object_material(t_object_id id);
bool					set_object_material(\
							t_object_id id, t_material const *material);
void					set_object_material_id(\
							t_object_id id, t_material_id material_id);
t_uv_layout const		*get_uv_layout(t_object_id id);
void					build_uv_layout(t_object_id id);
void					build_cone_uv_layout(t_object_id id);
void					build_cylinder_uv_layout(t_object_id id);
void					build_hyperboloid_uv_layout(t_object_id id);
void					build_paraboloid_uv_layout(t_object_id id);
void					build_plane_uv_layout(t_object_id id);
void					build_sphere_uv_layout(t_object_id id);
void					build_cylinder_cap_uv_layout(t_object_id cap_id);
void					build_cone_cap_uv_layout(t_object_id cap_id);
void					build_hyperboloid_cap_uv_layout(t_object_id cap_id);
t_uv_checker const		*get_uv_checker(t_object_id id);
void					build_uv_checker(t_object_id id);
void					build_uv_pattern(t_object_id id);
void					build_plane_uv_pattern(t_object_id id);
t_aabb_info const		*get_aabb_info(t_object_id id);
void					build_aabb_info(t_object_id id);
void					build_cone_aabb_info(t_object_id id);
void					build_cylinder_aabb_info(t_object_id id);
void					build_disc_aabb_info(t_object_id id);
void					build_hyperboloid_aabb_info(t_object_id id);
void					build_paraboloid_aabb_info(t_object_id id);
void					build_plane_aabb_info(t_object_id id);
void					build_sphere_aabb_info(t_object_id id);
void					set_in_bvh(t_object_id id);
void					unset_in_bvh(t_object_id id);
void					set_sphere_radius(t_object_id id, float radius);
void					set_plane_half_size(t_object_id id, t_vec2 half_size);
void					set_plane_pattern_size(\
							t_object_id id, float pattern_size);
void					set_cylinder_radius(t_object_id id, float radius);
void					set_cylinder_half_height(\
							t_object_id id, float half_height);
void					set_cone_radius(t_object_id id, float radius);
void					set_cone_height(t_object_id id, float height);
void					set_hyperboloid_center_radius(t_object_id id, \
								float center_radius);
void					set_hyperboloid_cap_radius(t_object_id id, \
								float cap_radius);
void					set_hyperboloid_half_height(t_object_id id, \
								float half_height);
void					set_paraboloid_quadratic_coefficient(t_object_id id, \
								float coefficient);
void					set_paraboloid_height(t_object_id id, float height);
void					set_object_dirty_flags(t_object_id id, uint32_t flags);
bool					add_object_build_task(t_object_id id);
bool					pop_object_build_task(t_object_id *id);

#endif
