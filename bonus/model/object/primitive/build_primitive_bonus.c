/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_primitive_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 00:39:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object_bonus.h"

#include "../object_private_bonus.h"
#include "./object_primitive_private_bonus.h"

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
		|| type == PROPERTY_CYLINDER_UPPER_CAP \
		|| type == PROPERTY_CONE_CAP \
		|| type == PROPERTY_HYPERBOLOID_LOWER_CAP \
		|| type == PROPERTY_HYPERBOLOID_UPPER_CAP)
		return (build_cap_disc_primitive(id));
	else if (type == PROPERTY_CONE)
		return (build_cone_primitive(id));
	else if (type == PROPERTY_HYPERBOLOID)
		return (build_hyperboloid_primitive(id));
	else if (type == PROPERTY_PARABOLOID)
		return (build_paraboloid_primitive(id));
	return (false);
}
