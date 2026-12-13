/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hyperboloid_primitive.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 21:29:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/18 10:20:40 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <math.h>

#include "vector.h"
#include "primitive.h"
#include "object.h"

#include "../object_private.h"
#include "./object_primitive_private.h"

/*
    scale  = (center_radius, center_radius, c)
    z_scale = half_height * center_radius / sqrt(cap^2 - center^2)
    z_max  = half_height / c = sqrt((cap / center)^2 - 1)
*/
bool	set_hyperboloid_primitive(t_object_id id, t_shape const *shape)
{
	t_primitive_frame	frame;
	t_primitive			prim;
	float				radius_diff;
	float				z_scale;

	frame.type = UNIT_HYPERBOLOID;
	frame.basis = mat3_build_onb(shape->dir);
	frame.origin = shape->pos;
	radius_diff = shape->hyperboloid.cap_radius * shape->hyperboloid.cap_radius \
		- shape->hyperboloid.center_radius * shape->hyperboloid.center_radius;
	z_scale = shape->hyperboloid.half_height \
		* shape->hyperboloid.center_radius / sqrtf(radius_diff);
	frame.scale = vec3(shape->hyperboloid.center_radius, \
		shape->hyperboloid.center_radius, z_scale);
	frame.z_range.max = shape->hyperboloid.half_height / z_scale;
	frame.z_range.min = -frame.z_range.max;
	if (!build_primitive(&frame, &prim))
		return (false);
	get_mutable_object(id)->primitive = prim;
	return (true);
}
