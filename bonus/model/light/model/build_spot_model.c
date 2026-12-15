/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_spot_model.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 07:50:28 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ft_math.h"

#include "config.h"
#include "light.h"
#include "color.h"

void	build_spot_model(t_light *light)
{
	float	outer_angle;

	light->model.type = SPOT_LIGHT;
	light->model.attr = LIGHT_HAS_POSITION | LIGHT_HAS_DIRECTION \
					| LIGHT_HAS_ATTENUATION | LIGHT_HAS_SPOT_ANGLE;
	light->model.coordinate = light->property.coordinate;
	light->model.dir = light->property.dir;
	light->model.radiance = scale_color(\
		light->property.brightness, light->property.color);
	light->model.attenuation.range = LIGHT_RANGE;
	light->model.attenuation.constant = 1.0f;
	light->model.attenuation.linear = 4.5f / LIGHT_RANGE;
	light->model.attenuation.quadratic = 75.0f / (LIGHT_RANGE * LIGHT_RANGE);
	outer_angle = light->property.outer_angle;
	light->model.angle.outer = outer_angle;
	light->model.angle.cos_half_outer \
		= cosf((float)(outer_angle / 2.0f * DEG_TO_RAD));
	light->model.angle.inner = 0.5f * outer_angle;
	light->model.angle.cos_half_inner \
		= cosf((float)(light->model.angle.inner / 2.0f * DEG_TO_RAD));
}
