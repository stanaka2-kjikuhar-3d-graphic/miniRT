/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_cap_disc_primitive.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:49:11 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "vector.h"
#include "primitive.h"
#include "object.h"
#include "camera.h"
#include "camera_space.h"

#include "../object_private.h"
#include "./object_primitive_private.h"

static t_vec3	get_cap_coordinate(t_object_property const *property);
static t_vec3	get_cap_normal(t_object_property const *primitive);
static float	get_cap_radius(t_object_property const *primitive);

bool	build_cap_disc_primitive(t_object_id id)
{
	t_primitive				*primitive;
	t_object_property const	*property;
	t_primitive_frame		frame;
	float					radius;

	primitive = &(get_mutable_object(id)->primitive);
	property = get_object_property(id);
	frame.type = UNIT_DISC;
	frame.basis = mat3_build_onb(get_cap_normal(property));
	frame.origin = to_camera_space(get_cap_coordinate(property));
	radius = get_cap_radius(property);
	frame.scale = vec3(radius, radius, 1.0f);
	if (!build_primitive_frame(&frame, primitive))
		return (false);
	return (true);
}

static t_vec3	get_cap_coordinate(t_object_property const *property)
{
	if (property->type == PROPERTY_CYLINDER_LOWER_CAP)
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(-1.0f * property->cylinder.half_height, property->dir)));
	}
	else if (property->type == PROPERTY_CYLINDER_UPPER_CAP)
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(property->cylinder.half_height, property->dir)));
	}
	else if (property->type == PROPERTY_CONE_CAP)
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(-1.0f * property->cone.height, property->dir)));
	}
	else if (property->type == PROPERTY_HYPERBOLOID_LOWER_CAP)
	{
		return (vec3_add(property->coordinate, vec3_scale(\
			-1.0f * property->hyperboloid.half_height, property->dir)));
	}
	else
	{
		return (vec3_add(property->coordinate, \
			vec3_scale(property->hyperboloid.half_height, property->dir)));
	}
}

static t_vec3	get_cap_normal(t_object_property const *property)
{
	if (property->type == PROPERTY_CYLINDER_LOWER_CAP \
		|| property->type == PROPERTY_CONE_CAP \
		|| property->type == PROPERTY_HYPERBOLOID_LOWER_CAP)
	{
		return (vec3_scale(-1.0f, property->dir));
	}
	else
		return (property->dir);
}

static float	get_cap_radius(t_object_property const *property)
{
	if (property->type == PROPERTY_CYLINDER_LOWER_CAP \
		|| property->type == PROPERTY_CYLINDER_UPPER_CAP)
	{
		return (property->cylinder.radius);
	}
	else if (property->type == PROPERTY_CONE_CAP)
		return (property->cone.radius);
	else
		return (property->hyperboloid.cap_radius);
}
