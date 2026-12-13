/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 19:28:03 by stanaka2         ###   ########.fr       */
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

enum e_shape
{
	SHAPE_SPHERE,
	SHAPE_PLANE,
	SHAPE_CYLINDER,
	SHAPE_DISC,
	SHAPE_CONE,
	SHAPE_HYPERBOLOID,
	SHAPE_PARABOLOID
};

typedef struct s_shape
{
	enum e_shape	type;
	int				size_count;
	t_vec3			pos;
	union
	{
		t_vec3		dir;
		t_vec3		normal;
	};
	union
	{
		float	size[4];
		struct	s_sphere_size
		{
			float	radius;
		}	sphere;
		struct	s_plane_size
		{
			t_vec2	half_size;
		}	plane;
		struct	s_cylinder_size
		{
			float	radius;
			float	half_height;
		}	cylinder;
		struct	s_disc_size
		{
			float	radius;
		}	disc;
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
}	t_shape;

// sphere
static_assert(offsetof(t_shape, size[0]) == offsetof(t_shape, sphere.radius), \
	"size[0] != sphere.radius");
// plane
static_assert(offsetof(t_shape, size[0]) == offsetof(t_shape, plane.half_size), \
	"size[0] != plane.half_size");
// cylinder
static_assert(offsetof(t_shape, size[0]) == offsetof(t_shape, cylinder.radius), \
	"size[0] != cylinder.radius");
static_assert(\
	offsetof(t_shape, size[1]) == offsetof(t_shape, cylinder.half_height), \
	"size[1] != cylinder.half_height");
// disc
static_assert(offsetof(t_shape, size[0]) == offsetof(t_shape, disc.radius), \
	"size[0] != disc.radius");
// cone
static_assert(offsetof(t_shape, size[0]) == offsetof(t_shape, cone.radius), \
	"size[0] != cone.radius");
static_assert(offsetof(t_shape, size[1]) == offsetof(t_shape, cone.height), \
	"size[1] != cone.height");
// hyperboloid
static_assert(\
	offsetof(t_shape, size[0]) == offsetof(t_shape, hyperboloid.center_radius), \
	"size[0] != hyperboloid.center_radius");
static_assert(\
	offsetof(t_shape, size[1]) == offsetof(t_shape, hyperboloid.cap_radius), \
	"size[1] != hyperboloid.cap_radius");
static_assert(\
	offsetof(t_shape, size[2]) == offsetof(t_shape, hyperboloid.half_height), \
	"size[2] != hyperboloid.half_height");
// paraboloid
static_assert(\
	offsetof(t_shape, size[0]) \
		== offsetof(t_shape, paraboloid.quadratic_coefficient), \
	"size[0] != paraboloid.quadratic_coefficient");
static_assert(\
	offsetof(t_shape, size[1]) == offsetof(t_shape, paraboloid.height), \
	"size[1] != paraboloid.height");
// dir/normal
static_assert(\
	offsetof(t_shape, dir) == offsetof(t_shape, normal), \
	"dir != normal");

enum e_uv_type
{
	UV_DEFAULT,
	UV_UPPER_CAP,
	UV_LOWER_CAP,
};

typedef struct s_uv_layout
{
	enum e_uv_type	type;
	float			aspect;
	t_range			u_range;
	t_range			v_range;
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
	t_object_id		id;
	t_material_id	material_id;
	t_primitive		primitive;
	t_shape			shape;
	t_uv_info		uv_info;
	t_aabb_info		aabb_info;
}	t_object;

void				cleanup_object(void);
bool				create_object(t_object_id *id);
t_object const		*get_object(t_object_id id);
t_object const		*get_object_by_index(size_t i);
size_t				get_object_count(void);
t_primitive const	*get_primitive(t_object_id id);
bool				set_cone_primitive(t_object_id id, t_shape const *shape);
bool				set_cylinder_primitive(\
						t_object_id id, t_shape const *shape);
bool				set_disc_primitive(t_object_id id, t_shape const *shape);
bool				set_hyperboloid_primitive(\
						t_object_id id, t_shape const *shape);
bool				set_paraboloid_primitive(\
						t_object_id id, t_shape const *shape);
bool				set_plane_primitive(t_object_id id, t_shape const *shape);
bool				set_sphere_primitive(t_object_id id, t_shape const *shape);
t_shape const		*get_shape(t_object_id id);
void				set_shape(t_object_id id, t_shape const *shape);
t_material const	*get_object_material(t_object_id id);
bool				set_object_material(\
						t_object_id id, t_material const *material);
void				set_object_material_id(\
						t_object_id id, t_material_id material_id);
t_uv_layout const	*get_uv_layout(t_object_id id);
void				set_cone_uv_layout(\
						t_object_id id, enum e_uv_type type, t_shape const *s);
void				set_cylinder_uv_layout(\
						t_object_id id, enum e_uv_type type, t_shape const *s);
void				set_disc_uv_layout(\
						t_object_id id, t_uv_layout const *layout);
void				set_hyperboloid_uv_layout(\
						t_object_id id, enum e_uv_type type, t_shape const *s);
void				set_paraboloid_uv_layout(\
						t_object_id id, enum e_uv_type type, t_shape const *s);
void				set_plane_uv_layout(t_object_id id, enum e_uv_type type);
void				set_sphere_uv_layout(t_object_id id, enum e_uv_type type);
t_uv_checker const	*get_uv_checker(t_object_id id);
void				set_uv_checker(t_object_id id, t_ivec2 checker_count);
void				set_disc_uv_pattern(t_object_id id, float pattern_size);
void				set_plane_uv_pattern(\
						t_object_id id, float pattern_size, t_vec2 half_size);
t_aabb_info const	*get_aabb_info(t_object_id id);
void				set_cone_aabb_info(t_object_id id, t_shape const *shape);
void				set_cylinder_aabb_info(\
						t_object_id id, t_shape const *shape);
void				set_disc_aabb_info(\
						t_object_id id, t_shape const *shape);
void				set_hyperboloid_aabb_info(\
						t_object_id id, t_shape const *shape);
void				set_paraboloid_aabb_info(\
						t_object_id id, t_primitive const *primitive);
void				set_plane_aabb_info(t_object_id id, t_shape const *shape);
void				set_sphere_aabb_info(t_object_id id, t_shape const *shape);

#endif
