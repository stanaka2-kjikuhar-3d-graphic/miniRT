/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_paraboloid_aabb_info.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:31:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 23:06:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "aabb.h"
#include "vector.h"
#include "primitive.h"

#include "../object_private.h"
#include "./object_aabb_info_private.h"

void	build_paraboloid_aabb_info(t_object_id id)
{
	t_aabb_info			*aabb_info;
	t_primitive const	*primitive;

	aabb_info = &(get_mutable_object(id)->aabb_info);
	primitive = get_primitive(id);
	aabb_info->aabb = transform_aabb(&(primitive->to_world), \
						vec3(0.0f, 0.0f, 0.5f), vec3(1.0f, 1.0f, 0.5f));
	aabb_info->centroid = calc_aabb_centroid(&(aabb_info->aabb));
	aabb_info->in_bvh = has_bounded_aabb(&(aabb_info->aabb));
}
