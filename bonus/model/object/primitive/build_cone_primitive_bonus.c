/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_cone_primitive_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:54:16 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "vector_bonus.h"
#include "primitive_bonus.h"
#include "object_bonus.h"
#include "range_bonus.h"
#include "camera_space_bonus.h"
#include "matrix_bonus.h"

#include "../object_private_bonus.h"
#include "./object_primitive_private_bonus.h"

/*
  the unit cone has its apex at z = 0 and opens toward +z,
  so the frame sits at the apex and its w axis looks back along -dir.
*/
bool	build_cone_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	frame.type = UNIT_CONE;
	frame.basis = mat3_build_onb(property->dir);
	frame.basis.row[X_AXIS].w *= -1;
	frame.basis.row[Y_AXIS].w *= -1;
	frame.basis.row[Z_AXIS].w *= -1;
	frame.origin = to_camera_space(vec3_add(property->coordinate, \
		vec3_scale(property->cone.height, property->dir)));
	frame.scale = vec3(\
		property->cone.radius, property->cone.radius, property->cone.height);
	frame.z_range = (t_range){.min = 0.0f, .max = 1.0f};
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}
