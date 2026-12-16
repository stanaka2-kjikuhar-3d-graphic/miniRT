/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_directional_model.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:18:06 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "color.h"

#include "./light_model_private.h"
#include "../light_private.h"

void	build_directional_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.type = DIRECTIONAL_LIGHT;
	light->model.attr = LIGHT_HAS_DIRECTION;
	light->model.dir = light->property.dir;
	set_light_radiance(id);
}
