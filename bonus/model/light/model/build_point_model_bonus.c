/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_point_model_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:49 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config_bonus.h"
#include "light_bonus.h"
#include "color_bonus.h"
#include "camera_bonus.h"
#include "camera_space_bonus.h"

#include "./light_model_private_bonus.h"
#include "../light_private_bonus.h"

void	build_point_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.type = POINT_LIGHT;
	light->model.attr = LIGHT_HAS_POSITION | LIGHT_HAS_ATTENUATION;
	if (light->dirty_flags & DIRTY_LIGHT_COORDINATE)
		light->model.coordinate = to_camera_space(light->property.coordinate);
	if (light->dirty_flags & DIRTY_LIGHT_RADIANCE)
		set_light_radiance(id);
	if (light->dirty_flags & DIRTY_LIGHT_ATTENUATION)
		set_dist_attenuation(id, LIGHT_RANGE);
}
