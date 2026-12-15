/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_point_model.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:49 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 07:50:54 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "light.h"
#include "color.h"

void	build_point_model(t_light *light)
{
	light->model.type = POINT_LIGHT;
	light->model.attr = LIGHT_HAS_POSITION | LIGHT_HAS_ATTENUATION;
	light->model.coordinate = light->property.coordinate;
	light->model.radiance = scale_color(\
		light->property.brightness, light->property.color);
	light->model.attenuation.range = LIGHT_RANGE;
	light->model.attenuation.constant = 1.0f;
	light->model.attenuation.linear = 4.5f / LIGHT_RANGE;
	light->model.attenuation.quadratic = 75.0f / (LIGHT_RANGE * LIGHT_RANGE);
}
