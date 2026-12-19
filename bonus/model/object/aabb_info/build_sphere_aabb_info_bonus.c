/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_sphere_aabb_info_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:31:51 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"
#include "aabb_bonus.h"
#include "vector_bonus.h"
#include "camera_space_bonus.h"

#include "../object_private_bonus.h"
#include "./object_aabb_info_private_bonus.h"

void	build_sphere_aabb_info(t_object_id id)
{
	t_aabb_info				*aabb_info;
	t_object_property const	*property;
	t_vec3					center;

	aabb_info = &(get_mutable_object(id)->aabb_info);
	property = get_object_property(id);
	center = to_camera_space(property->coordinate);
	aabb_info->aabb = calc_aabb_from_extent(center, \
		vec3(property->sphere.radius, \
				property->sphere.radius, property->sphere.radius));
	aabb_info->centroid = calc_aabb_centroid(&(aabb_info->aabb));
}
