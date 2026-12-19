/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_primitive.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 00:39:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 09:47:33 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"

#include "../object_private.h"
#include "./object_primitive_private.h"

bool	build_primitive(t_object_id id)
{
	enum e_object	type;

	type = get_object_property(id)->type;
	if (type == OBJECT_SPHERE)
		return (build_sphere_primitive(id));
	else if (type == OBJECT_PLANE)
		return (build_plane_primitive(id));
	else if (type == OBJECT_CYLINDER)
		return (build_cylinder_primitive(id));
	else if (type == OBJECT_CYLINDER_LOWER_CAP \
		|| type == OBJECT_CYLINDER_UPPER_CAP \
		|| type == OBJECT_CONE_CAP \
		|| type == OBJECT_HYPERBOLOID_LOWER_CAP \
		|| type == OBJECT_HYPERBOLOID_UPPER_CAP)
		return (build_cap_disc_primitive(id));
	else if (type == OBJECT_CONE)
		return (build_cone_primitive(id));
	else if (type == OBJECT_HYPERBOLOID)
		return (build_hyperboloid_primitive(id));
	else if (type == OBJECT_PARABOLOID)
		return (build_paraboloid_primitive(id));
	return (false);
}
