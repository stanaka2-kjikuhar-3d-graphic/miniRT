/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_primitive_intersection_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 02:04:11 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/30 18:09:44 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ray_bonus.h"
#include "vector_bonus.h"
#include "primitive_bonus.h"

#include "../intersection_private_bonus.h"

/* Ray solved in the unit form space. See docs/primitive_intersection.md. */
float	calc_primitive_intersection(\
	t_primitive const *prim, t_ray const *ray)
{
	t_ray	local;
	float	len;

	local = transform_ray(&(prim->to_local), ray);
	if (is_planar_primitive(prim->type))
	{
		return (calc_planar_intersection(prim, &local));
	}
	else
	{
		len = vec3_length(local.dir);
		if (local.dir.x == 0.0f && local.dir.y == 0.0f && local.dir.z == 0.0f)
			return (NAN);
		local.dir = vec3_safe_normalize(local.dir);
		return (calc_quadric_intersection(prim, &local) / len);
	}
}
