/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_paraboloid_uv_layout_bonus.c                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 00:36:46 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>

#include <ft_math.h>

#include "object_bonus.h"
#include "range_bonus.h"

#include "../../object_private_bonus.h"

void	build_paraboloid_uv_layout(t_object_id id)
{
	t_uv_layout				*layout;
	t_object_property const	*property;
	float					top_radius;

	layout = &(get_mutable_object(id)->uv_info.layout);
	property = get_object_property(id);
	top_radius = sqrtf(property->paraboloid.quadratic_coefficient \
						* property->paraboloid.height);
	layout->aspect = (float)(2.0f * M_PI * top_radius) \
						/ property->paraboloid.height;
	layout->u_range = (t_range){.min = 0.0f, .max = 1.0f};
	layout->v_range = (t_range){.min = 0.0f, .max = 1.0f};
	layout->is_flip = false;
}
