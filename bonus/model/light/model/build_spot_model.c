/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_spot_model.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:18:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ft_math.h"

#include "config.h"
#include "light.h"
#include "color.h"

#include "./light_model_private.h"
#include "../light_private.h"

void	build_spot_model(t_light_id id)
{
	t_light	*light;
	float	outer_angle;

	light = get_mutable_light(id);
	light->model.type = SPOT_LIGHT;
	light->model.attr = LIGHT_HAS_POSITION | LIGHT_HAS_DIRECTION \
					| LIGHT_HAS_ATTENUATION | LIGHT_HAS_SPOT_ANGLE;
	light->model.coordinate = light->property.coordinate;
	light->model.dir = light->property.dir;
	outer_angle = light->property.spot_angle;
	light->model.angle.outer = outer_angle;
	light->model.angle.cos_half_outer \
		= cosf((float)(outer_angle / 2.0f * DEG_TO_RAD));
	light->model.angle.inner = 0.5f * outer_angle;
	light->model.angle.cos_half_inner \
		= cosf((float)(light->model.angle.inner / 2.0f * DEG_TO_RAD));
	set_light_radiance(id);
	set_dist_attenuation(id, LIGHT_RANGE);
}
