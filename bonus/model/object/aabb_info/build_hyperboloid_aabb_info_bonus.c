/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_hyperboloid_aabb_info_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:31:57 by stanaka2          #+#    #+#             */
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

void	build_hyperboloid_aabb_info(t_object_id id)
{
	t_aabb_info				*aabb_info;
	t_object_property const	*property;
	t_vec3					disc_extent;
	t_vec3					top;
	t_vec3					bottom;

	aabb_info = &(get_mutable_object(id)->aabb_info);
	property = get_object_property(id);
	disc_extent = vec3(\
		property->hyperboloid.cap_radius \
			* sqrtf(1.0f - property->dir.x * property->dir.x), \
		property->hyperboloid.cap_radius \
			* sqrtf(1.0f - property->dir.y * property->dir.y), \
		property->hyperboloid.cap_radius \
			* sqrtf(1.0f - property->dir.z * property->dir.z) \
	);
	top = vec3_add(to_camera_space(property->coordinate), \
			vec3_scale(property->hyperboloid.half_height, property->dir));
	bottom = vec3_sub(to_camera_space(property->coordinate), \
			vec3_scale(property->hyperboloid.half_height, property->dir));
	aabb_info->aabb = union_aabb(calc_aabb_from_extent(top, disc_extent), \
						calc_aabb_from_extent(bottom, disc_extent));
	aabb_info->centroid = calc_aabb_centroid(&(aabb_info->aabb));
}
