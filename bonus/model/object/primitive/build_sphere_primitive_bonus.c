/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_sphere_primitive_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:54:07 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "vector_bonus.h"
#include "primitive_bonus.h"
#include "object_bonus.h"
#include "range_bonus.h"
#include "camera_bonus.h"
#include "camera_space_bonus.h"

#include "../object_private_bonus.h"
#include "./object_primitive_private_bonus.h"

bool	build_sphere_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	frame.type = UNIT_SPHERE;
	frame.basis = mat3_build_onb(vec3(0.0f, 0.0f, 1.0f));
	frame.origin = to_camera_space(property->coordinate);
	frame.scale = vec3(property->sphere.radius, \
		property->sphere.radius, property->sphere.radius);
	frame.z_range = (t_range){.min = -1.0f, .max = 1.0f};
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}
