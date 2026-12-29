/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_hyperboloid_cap_uv_layout_bonus.c            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 22:06:29 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>

#include <ft_math.h>

#include "range_bonus.h"
#include "object_bonus.h"

#include "../../object_private_bonus.h"

void	build_hyperboloid_cap_uv_layout(t_object_id id)
{
	t_uv_layout				*layout;
	t_object_property const	*property;
	float					len;
	float					cap_ratio;

	layout = &(get_mutable_object(id)->uv_info.layout);
	property = get_object_property(id);
	len = 2.0f * (property->hyperboloid.cap_radius \
			+ property->hyperboloid.half_height);
	layout->aspect \
		= (float)(2.0f * M_PI * property->hyperboloid.cap_radius) / len;
	cap_ratio = property->hyperboloid.cap_radius / len;
	layout->u_range = (t_range){.min = 0.0f, .max = 1.0f};
	if (property->type == PROPERTY_HYPERBOLOID_UPPER_CAP)
	{
		layout->v_range = (t_range){.min = 0.0f, .max = cap_ratio};
		layout->is_flip = false;
	}
	else
	{
		layout->v_range = (t_range){.min = 1.0f - cap_ratio, .max = 1.0f};
		layout->is_flip = false;
	}
}
