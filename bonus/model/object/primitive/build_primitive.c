/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_primitive.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 00:39:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 06:15:30 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"

#include "../object_private.h"
#include "./object_primitive_private.h"

bool	build_primitive(t_object_id id)
{
	t_object	*object;

	object = get_mutable_object(id);
	if (object->property.type == PROPERTY_SPHERE)
		return (build_sphere_primitive(object->id));
	else if (object->property.type == PROPERTY_PLANE)
		return (build_plane_primitive(object->id));
	else if (object->property.type == PROPERTY_CYLINDER)
		return (build_cylinder_primitive(object->id));
	else if (object->property.type == PROPERTY_CYLINDER_LOWER_CAP \
		|| object->property.type == PROPERTY_CYLINDER_UPPER_CAP \
		|| object->property.type == PROPERTY_CONE_CAP \
		|| object->property.type == PROPERTY_HYPERBOLOID_LOWER_CAP \
		|| object->property.type == PROPERTY_HYPERBOLOID_UPPER_CAP)
		return (build_cap_disc_primitive(object->id));
	else if (object->property.type == PROPERTY_CONE)
		return (build_cone_primitive(object->id));
	else if (object->property.type == PROPERTY_HYPERBOLOID)
		return (build_hyperboloid_primitive(object->id));
	else if (object->property.type == PROPERTY_PARABOLOID)
		return (build_paraboloid_primitive(object->id));
	object->dirty_flags &= ~DIRTY_OBJECT_PRIMITIVE;
	return (false);
}
