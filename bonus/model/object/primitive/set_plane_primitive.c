/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_plane_primitive.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 21:30:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/18 09:59:18 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <math.h>

#include "vector.h"
#include "primitive.h"
#include "object.h"

#include "../object_private.h"
#include "./object_primitive_private.h"

bool	set_plane_primitive(t_object_id id, t_shape const *shape)
{
	t_primitive_frame	frame;
	t_primitive			prim;

	if (isfinite(shape->plane.half_size.x) \
		&& isfinite(shape->plane.half_size.y))
	{
		frame.type = UNIT_PLANE;
		frame.scale = vec3(\
			shape->plane.half_size.x, shape->plane.half_size.y, 1.0f);
	}
	else
	{
		frame.type = INFINITE_PLANE;
		frame.scale = vec3(1.0f, 1.0f, 1.0f);
		frame.half_size = shape->plane.half_size;
	}
	frame.basis = mat3_build_onb(shape->normal);
	frame.origin = shape->pos;
	if (!build_primitive(&frame, &prim))
		return (false);
	get_mutable_object(id)->primitive = prim;
	return (true);
}
