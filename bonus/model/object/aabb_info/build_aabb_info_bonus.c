/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_aabb_info_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"

#include "../object_private_bonus.h"

void	build_aabb_info(t_object_id id)
{
	enum e_object_property	type;

	type = get_object_property(id)->type;
	if (type == PROPERTY_SPHERE)
		build_sphere_aabb_info(id);
	else if (type == PROPERTY_PLANE)
		build_plane_aabb_info(id);
	else if (type == PROPERTY_CYLINDER)
		build_cylinder_aabb_info(id);
	else if (type == PROPERTY_CYLINDER_LOWER_CAP \
		|| type == PROPERTY_CYLINDER_UPPER_CAP \
		|| type == PROPERTY_CONE_CAP \
		|| type == PROPERTY_HYPERBOLOID_LOWER_CAP \
		|| type == PROPERTY_HYPERBOLOID_UPPER_CAP)
	{
		build_disc_aabb_info(id);
	}
	else if (type == PROPERTY_CONE)
		build_cone_aabb_info(id);
	else if (type == PROPERTY_HYPERBOLOID)
		build_hyperboloid_aabb_info(id);
	else
		build_paraboloid_aabb_info(id);
	get_mutable_object(id)->dirty_flags &= ~DIRTY_OBJECT_AABB;
}
