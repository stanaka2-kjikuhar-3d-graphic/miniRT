/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_cylinder_primitive_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:54:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "matrix_bonus.h"
#include "vector_bonus.h"
#include "primitive_bonus.h"
#include "object_bonus.h"
#include "range_bonus.h"
#include "camera_space_bonus.h"

#include "../object_private_bonus.h"
#include "./object_primitive_private_bonus.h"

bool	build_cylinder_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	frame.type = UNIT_CYLINDER;
	frame.basis = mat3_build_onb(property->dir);
	frame.origin = to_camera_space(property->coordinate);
	frame.scale = vec3(property->cylinder.radius, \
		property->cylinder.radius, property->cylinder.half_height);
	frame.z_range = (t_range){.min = -1.0f, .max = 1.0f};
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}
