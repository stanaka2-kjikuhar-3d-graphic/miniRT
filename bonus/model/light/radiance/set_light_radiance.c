/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_radiance.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 20:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "light.h"
#include "color.h"

#include "../light_private.h"
#include "./light_radiance_private.h"

void	set_light_radiance(t_light_id id, t_color color, float brightness)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.color = color;
	light->property.brightness = brightness;
	light->model.radiance = scale_color(brightness, color);
	if (light->model.attr & LIGHT_HAS_ATTENUATION)
		set_dist_attenuation(&(light->model.attenuation), LIGHT_RANGE);
}
