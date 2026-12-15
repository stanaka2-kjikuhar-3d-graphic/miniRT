/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_cone_aabb_info.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:32:02 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 23:15:19 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "object.h"
#include "aabb.h"
#include "vector.h"

#include "../object_private.h"
#include "./object_aabb_info_private.h"

void	build_cone_aabb_info(t_object_id id)
{
	t_aabb_info				*aabb_info;
	t_object_property const	*property;
	t_vec3					disc_extent;
	t_aabb					disc_aabb;
	t_vec3					vertex;
	t_aabb					vertex_aabb;

	aabb_info = &(get_mutable_object(id)->aabb_info);
	property = get_property(id);
	disc_extent = vec3(\
		property->cone.radius \
			* sqrtf(1.0f - property->dir.x * property->dir.x), \
		property->cone.radius \
			* sqrtf(1.0f - property->dir.y * property->dir.y), \
		property->cone.radius \
			* sqrtf(1.0f - property->dir.z * property->dir.z) \
	);
	disc_aabb = calc_aabb_from_extent(property->coordinate, disc_extent);
	vertex = vec3_add(property->coordinate, \
					vec3_scale(property->cone.height, property->dir));
	vertex_aabb = calc_aabb_from_extent(vertex, vec3(0.0f, 0.0f, 0.0f));
	aabb_info->aabb = union_aabb(disc_aabb, vertex_aabb);
	aabb_info->centroid = calc_aabb_centroid(&(aabb_info->aabb));
	aabb_info->in_bvh = has_bounded_aabb(&(aabb_info->aabb));
}
