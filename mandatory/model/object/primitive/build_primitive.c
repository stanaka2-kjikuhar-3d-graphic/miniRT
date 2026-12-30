/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_primitive.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 00:39:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 15:06:30 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"

#include "../object_private.h"
#include "./object_primitive_private.h"

bool	build_primitive(t_object_id id)
{
	enum e_object_property	type;

	type = get_object_property(id)->type;
	get_mutable_object(id)->dirty_flags &= ~DIRTY_OBJECT_PRIMITIVE;
	if (type == PROPERTY_SPHERE)
		return (build_sphere_primitive(id));
	else if (type == PROPERTY_PLANE)
		return (build_plane_primitive(id));
	else if (type == PROPERTY_CYLINDER)
		return (build_cylinder_primitive(id));
	else if (type == PROPERTY_CYLINDER_LOWER_CAP \
		|| type == PROPERTY_CYLINDER_UPPER_CAP)
	{
		return (build_cap_disc_primitive(id));
	}
	return (false);
}
