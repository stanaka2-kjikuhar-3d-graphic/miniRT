/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_point_model.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:49 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:18:11 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "light.h"
#include "color.h"

#include "./light_model_private.h"
#include "../light_private.h"

void	build_point_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.type = POINT_LIGHT;
	light->model.attr = LIGHT_HAS_POSITION | LIGHT_HAS_ATTENUATION;
	light->model.coordinate = light->property.coordinate;
	set_light_radiance(id);
	set_dist_attenuation(id, LIGHT_RANGE);
}
