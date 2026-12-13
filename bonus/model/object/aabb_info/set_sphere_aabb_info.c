/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_sphere_aabb_info.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:31:51 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 13:23:47 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "aabb.h"
#include "vector.h"

#include "../object_private.h"
#include "./object_aabb_info_private.h"

void	set_sphere_aabb_info(t_object_id id, t_shape const *shape)
{
	t_aabb_info	aabb_info;

	aabb_info.aabb = calc_aabb_from_extent(shape->pos, \
		vec3(shape->sphere.radius, shape->sphere.radius, shape->sphere.radius));
	aabb_info.centroid = calc_aabb_centroid(&(aabb_info.aabb));
	aabb_info.in_bvh = has_bounded_aabb(&(aabb_info.aabb));
	get_mutable_object(id)->aabb_info = aabb_info;
}
