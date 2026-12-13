/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_paraboloid_uv_layout.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 07:09:15 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 21:24:32 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include <ft_math.h>

#include "object.h"
#include "range.h"

#include "../../object_private.h"

void	set_paraboloid_uv_layout(\
	t_object_id id, enum e_uv_type type, t_shape const *shape)
{
	t_uv_layout	layout;
	float		top_radius;

	layout.type = type;
	top_radius = sqrtf(shape->paraboloid.quadratic_coefficient \
		* shape->paraboloid.height);
	layout.aspect \
		= (float)(2.0f * M_PI * top_radius) / shape->paraboloid.height;
	layout.u_range = (t_range){.min = 0.0f, .max = 1.0f};
	layout.v_range = (t_range){.min = 0.0f, .max = 1.0f};
	get_mutable_object(id)->uv_info.layout = layout;
}
