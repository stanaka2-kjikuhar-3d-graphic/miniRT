/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hyperboloid_aabb_info.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:31:57 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 13:23:47 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "object.h"
#include "aabb.h"
#include "vector.h"

#include "../object_private.h"
#include "./object_aabb_info_private.h"

void	set_hyperboloid_aabb_info(t_object_id id, t_shape const *shape)
{
	t_aabb_info	aabb_info;
	t_vec3		disc_extent;
	t_vec3		top;
	t_vec3		bottom;

	disc_extent = vec3(\
		shape->hyperboloid.cap_radius \
			* sqrtf(1.0f - shape->dir.x * shape->dir.x), \
		shape->hyperboloid.cap_radius \
			* sqrtf(1.0f - shape->dir.y * shape->dir.y), \
		shape->hyperboloid.cap_radius \
			* sqrtf(1.0f - shape->dir.z * shape->dir.z) \
	);
	top = vec3_add(shape->pos, \
			vec3_scale(shape->hyperboloid.half_height, shape->dir));
	bottom = vec3_sub(shape->pos, \
			vec3_scale(shape->hyperboloid.half_height, shape->dir));
	aabb_info.aabb = union_aabb(\
						calc_aabb_from_extent(top, disc_extent), \
						calc_aabb_from_extent(bottom, disc_extent) \
					);
	aabb_info.centroid = calc_aabb_centroid(&(aabb_info.aabb));
	aabb_info.in_bvh = has_bounded_aabb(&(aabb_info.aabb));
	get_mutable_object(id)->aabb_info = aabb_info;
}
