/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_disc_aabb_info.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:31:47 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 11:50:56 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "object.h"
#include "aabb.h"
#include "vector.h"
#include "camera_space.h"

#include "../object_private.h"
#include "./object_aabb_info_private.h"

static t_vec3	get_cap_coordinate(t_object_property const *property);
static float	get_cap_radius(t_object_property const *property);

void	build_disc_aabb_info(t_object_id id)
{
	t_aabb_info				*aabb_info;
	t_object_property const	*property;
	t_vec3					extent;
	t_vec3					center;
	float					radius;

	aabb_info = &(get_mutable_object(id)->aabb_info);
	property = get_object_property(id);
	radius = get_cap_radius(property);
	extent = vec3(\
		radius * sqrtf(1.0f - property->normal.x * property->normal.x), \
		radius * sqrtf(1.0f - property->normal.y * property->normal.y), \
		radius * sqrtf(1.0f - property->normal.z * property->normal.z) \
	);
	center = to_camera_space(get_cap_coordinate(property));
	aabb_info->aabb = calc_aabb_from_extent(center, extent);
	aabb_info->centroid = calc_aabb_centroid(&(aabb_info->aabb));
}

static t_vec3	get_cap_coordinate(t_object_property const *property)
{
	if (property->type == PROPERTY_CYLINDER_LOWER_CAP)
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(-1.0f * property->cylinder.half_height, property->dir)));
	}
	else if (property->type == PROPERTY_CYLINDER_UPPER_CAP)
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(property->cylinder.half_height, property->dir)));
	}
	else if (property->type == PROPERTY_CONE_CAP)
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(-1.0f * property->cone.height, property->dir)));
	}
	else if (property->type == PROPERTY_HYPERBOLOID_LOWER_CAP)
	{
		return (vec3_add(property->coordinate, vec3_scale(\
			-1.0f * property->hyperboloid.half_height, property->dir)));
	}
	else
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(property->hyperboloid.half_height, property->dir)));
	}
}

static float	get_cap_radius(t_object_property const *property)
{
	if (property->type == PROPERTY_CYLINDER_LOWER_CAP \
		|| property->type == PROPERTY_CYLINDER_UPPER_CAP)
	{
		return (property->cylinder.radius);
	}
	else if (property->type == PROPERTY_CONE_CAP)
		return (property->cone.radius);
	else
		return (property->hyperboloid.cap_radius);
}
