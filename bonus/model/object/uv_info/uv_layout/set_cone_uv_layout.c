/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_cone_uv_layout.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 07:08:07 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 09:16:25 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include <ft_math.h>

#include "object.h"
#include "range.h"

#include "../../object_private.h"

void	set_cone_uv_layout(\
	t_object_id id, enum e_uv_type type, t_shape const *shape)
{
	t_uv_layout	layout;
	float		generatrix;
	float		cap_ratio;

	generatrix = sqrtf(shape->cone.radius * shape->cone.radius \
		+ shape->cone.height * shape->cone.height);
	layout.type = type;
	layout.aspect = (float)(\
		2.0f * M_PI * shape->cone.radius) / (shape->cone.radius + generatrix);
	cap_ratio = shape->cone.radius / (2.0f * (shape->cone.radius + generatrix));
	layout.u_range = (t_range){.min = 0.0f, .max = 1.0f};
	layout.v_range = (t_range){.min = 0.0f, .max = 1.0f - cap_ratio};
	get_mutable_object(id)->uv_info.layout = layout;
}
