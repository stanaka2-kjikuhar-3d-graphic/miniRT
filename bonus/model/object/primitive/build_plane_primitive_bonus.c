/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_plane_primitive_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 21:30:03 by stanaka2          #+#    #+#             */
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

#include "../object_private_bonus.h"
#include "./object_primitive_private_bonus.h"

bool	build_plane_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	if (isfinite(property->plane.half_size.x) \
		&& isfinite(property->plane.half_size.y))
	{
		frame.type = UNIT_PLANE;
		frame.scale = vec3(\
			property->plane.half_size.x, property->plane.half_size.y, 1.0f);
	}
	else
	{
		frame.type = INFINITE_PLANE;
		frame.scale = vec3(1.0f, 1.0f, 1.0f);
		frame.half_size = property->plane.half_size;
	}
	frame.basis = mat3_build_onb(property->normal);
	frame.origin = to_camera_space(property->coordinate);
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}
