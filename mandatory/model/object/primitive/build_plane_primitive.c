/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_plane_primitive.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 21:30:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 15:11:44 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "matrix.h"
#include "vector.h"
#include "primitive.h"
#include "object.h"
#include "camera_space.h"

#include "../object_private.h"
#include "./object_primitive_private.h"

bool	build_plane_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	frame.type = INFINITE_PLANE;
	frame.scale = vec3(1.0f, 1.0f, 1.0f);
	frame.basis = mat3_build_onb(property->normal);
	frame.origin = to_camera_space(property->coordinate);
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}
