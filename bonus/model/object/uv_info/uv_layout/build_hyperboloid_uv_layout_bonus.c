/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_hyperboloid_uv_layout_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 00:36:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>

#include <ft_math.h>

#include "object_bonus.h"
#include "range_bonus.h"

#include "../../object_private_bonus.h"

void	build_hyperboloid_uv_layout(t_object_id id)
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
	layout->v_range = (t_range){.min = cap_ratio, .max = 1.0f - cap_ratio};
	layout->is_flip = false;
}
