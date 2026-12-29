/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_cone_cap_uv_layout_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 00:37:15 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>

#include <ft_math.h>

#include "range_bonus.h"
#include "object_bonus.h"

#include "../../object_private_bonus.h"

void	build_cone_cap_uv_layout(t_object_id id)
{
	t_uv_layout				*layout;
	t_object_property const	*property;
	float					generatrix;
	float					len;
	float					cap_ratio;

	layout = &(get_mutable_object(id)->uv_info.layout);
	property = get_object_property(id);
	generatrix = sqrtf(property->cone.radius * property->cone.radius \
		+ property->cone.height * property->cone.height);
	len = (2.0f * property->cone.radius) + generatrix;
	layout->aspect = (float)(2.0f * M_PI * property->cone.radius) / len;
	cap_ratio = property->cone.radius / len;
	layout->u_range = (t_range){.min = 0.0f, .max = 1.0f};
	layout->v_range = (t_range){.min = 1.0f - cap_ratio, .max = 1.0f};
	layout->is_flip = true;
}
