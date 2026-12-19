/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_cone_aabb_info_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:32:02 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "object_bonus.h"
#include "aabb_bonus.h"
#include "vector_bonus.h"
#include "camera_space_bonus.h"

#include "../object_private_bonus.h"
#include "./object_aabb_info_private_bonus.h"

static t_aabb	calc_disc_aabb(t_object_property const *property);
static t_aabb	calc_vertex_aabb(t_object_property const *property);

void	build_cone_aabb_info(t_object_id id)
{
	t_aabb_info				*aabb_info;
	t_object_property const	*property;
	t_aabb					disc_aabb;
	t_aabb					vertex_aabb;

	aabb_info = &(get_mutable_object(id)->aabb_info);
	property = get_object_property(id);
	disc_aabb = calc_disc_aabb(property);
	vertex_aabb = calc_vertex_aabb(property);
	aabb_info->aabb = union_aabb(disc_aabb, vertex_aabb);
	aabb_info->centroid = calc_aabb_centroid(&(aabb_info->aabb));
}

static t_aabb	calc_disc_aabb(t_object_property const *property)
{
	t_vec3	disc_extent;

	disc_extent = vec3(\
		property->cone.radius \
			* sqrtf(1.0f - property->dir.x * property->dir.x), \
		property->cone.radius \
			* sqrtf(1.0f - property->dir.y * property->dir.y), \
		property->cone.radius \
			* sqrtf(1.0f - property->dir.z * property->dir.z) \
	);
	return (calc_aabb_from_extent(\
				to_camera_space(property->coordinate), disc_extent));
}

static t_aabb	calc_vertex_aabb(t_object_property const *property)
{
	t_vec3	vertex;

	vertex = vec3_add(to_camera_space(property->coordinate), \
					vec3_scale(property->cone.height, property->dir));
	return (calc_aabb_from_extent(vertex, vec3(0.0f, 0.0f, 0.0f)));
}
