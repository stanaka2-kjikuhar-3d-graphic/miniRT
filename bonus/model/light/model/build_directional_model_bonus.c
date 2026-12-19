/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_directional_model_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"
#include "color_bonus.h"

#include "./light_model_private_bonus.h"
#include "../light_private_bonus.h"

void	build_directional_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.type = DIRECTIONAL_LIGHT;
	light->model.attr = LIGHT_HAS_DIRECTION;
	if (light->dirty_flags & DIRTY_LIGHT_DIR)
		light->model.dir = light->property.dir;
	if (light->dirty_flags & DIRTY_LIGHT_RADIANCE)
		set_light_radiance(id);
}
