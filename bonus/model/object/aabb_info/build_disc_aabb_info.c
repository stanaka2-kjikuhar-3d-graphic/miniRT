/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_disc_aabb_info.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:31:47 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 23:05:51 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "object.h"
#include "aabb.h"
#include "vector.h"

#include "../object_private.h"
#include "./object_aabb_info_private.h"

void	build_disc_aabb_info(t_object_id id)
{
	t_aabb_info				*aabb_info;
	t_object_property const	*property;
	t_vec3					extent;
	float					radius;

	aabb_info = &(get_mutable_object(id)->aabb_info);
	property = get_property(id);
	if (property->type == PROPERTY_CYLINDER_LOWER_CAP \
		|| property->type == PROPERTY_CYLINDER_UPPER_CAP)
	{
		radius = property->cylinder.radius;
	}
	else if (property->type == PROPERTY_CONE_CAP)
		radius = property->cone.radius;
	else
		radius = property->hyperboloid.cap_radius;
	extent = vec3(\
		radius * sqrtf(1.0f - property->normal.x * property->normal.x), \
		radius * sqrtf(1.0f - property->normal.y * property->normal.y), \
		radius * sqrtf(1.0f - property->normal.z * property->normal.z) \
	);
	aabb_info->aabb = calc_aabb_from_extent(property->coordinate, extent);
	aabb_info->centroid = calc_aabb_centroid(&(aabb_info->aabb));
	aabb_info->in_bvh = has_bounded_aabb(&(aabb_info->aabb));
}
