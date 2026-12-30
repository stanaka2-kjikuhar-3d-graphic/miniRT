/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_plane_uv_pattern_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 21:10:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "vector_bonus.h"
#include "object_bonus.h"

#include "../../object_private_bonus.h"

void	build_plane_uv_pattern(t_object_id id)
{
	t_uv_pattern			*pattern;
	t_object_property const	*property;

	pattern = &(get_mutable_object(id)->uv_info.pattern);
	property = get_object_property(id);
	pattern->size = property->plane.pattern_size;
	if (isfinite(property->plane.half_size.x) \
		&& isfinite(property->plane.half_size.y))
	{
		pattern->scale.u = property->plane.half_size.x \
							/ property->plane.pattern_size;
		pattern->scale.v = property->plane.half_size.y \
							/ property->plane.pattern_size;
	}
	else
	{
		pattern->scale.u = 1.0f / property->plane.pattern_size;
		pattern->scale.v = 1.0f / property->plane.pattern_size;
	}
}
