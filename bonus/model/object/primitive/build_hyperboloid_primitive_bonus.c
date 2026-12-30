/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_hyperboloid_primitive_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 21:29:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <math.h>

#include "matrix_bonus.h"
#include "vector_bonus.h"
#include "primitive_bonus.h"
#include "object_bonus.h"
#include "camera_space_bonus.h"
#include "range_bonus.h"

#include "../object_private_bonus.h"
#include "./object_primitive_private_bonus.h"

/*
    scale  = (center_radius, center_radius, c)
    z_scale = half_height * center_radius / sqrt(cap^2 - center^2)
    z_max  = half_height / c = sqrt((cap / center)^2 - 1)
*/
bool	build_hyperboloid_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;
	float					radius_diff;
	float					z_scale;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	frame.type = UNIT_HYPERBOLOID;
	frame.basis = mat3_build_onb(property->dir);
	frame.origin = to_camera_space(property->coordinate);
	radius_diff = property->hyperboloid.cap_radius \
					* property->hyperboloid.cap_radius \
				- property->hyperboloid.center_radius \
					* property->hyperboloid.center_radius;
	z_scale = property->hyperboloid.half_height \
		* property->hyperboloid.center_radius / sqrtf(radius_diff);
	frame.scale = vec3(property->hyperboloid.center_radius, \
		property->hyperboloid.center_radius, z_scale);
	frame.z_range.max = property->hyperboloid.half_height / z_scale;
	frame.z_range.min = -frame.z_range.max;
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}
