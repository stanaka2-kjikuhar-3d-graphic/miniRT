/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_light_model_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 05:32:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"

#include "./light_model_private.h"
#include "../light_private.h"

void	build_light_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->property.type == AMBIENT_LIGHT)
		build_ambient_model(id);
	else if (light->property.type == POINT_LIGHT)
		build_point_model(id);
	else if (light->property.type == DIRECTIONAL_LIGHT)
		build_directional_model(id);
	else if (light->property.type == SPOT_LIGHT)
		build_spot_model(id);
	light->dirty_flags = 0U;
}
