/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_paraboloid_primitive_bonus.c                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 21:30:01 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <math.h>

#include "matrix_bonus.h"
#include "vector_bonus.h"
#include "primitive_bonus.h"
#include "object_bonus.h"
#include "range_bonus.h"
#include "camera_space_bonus.h"

#include "../object_private_bonus.h"
#include "./object_primitive_private_bonus.h"

/*
  x^2 + y^2 = a * z  ->  X^2 + Y^2 = Z  needs s^2 = a * sz.
  taking sz = height gives s = sqrt(a * height) and Z in [0, 1].
*/
bool	build_paraboloid_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;
	float					radius;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	frame.type = UNIT_PARABOLOID;
	frame.basis = mat3_build_onb(property->dir);
	frame.origin = to_camera_space(property->coordinate);
	radius = sqrtf(property->paraboloid.quadratic_coefficient \
		* property->paraboloid.height);
	frame.scale = vec3(radius, radius, property->paraboloid.height);
	frame.z_range = (t_range){.min = 0.0f, .max = 1.0f};
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}
