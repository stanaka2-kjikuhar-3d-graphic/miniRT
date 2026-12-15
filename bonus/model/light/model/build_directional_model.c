/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_directional_model.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 07:50:41 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "color.h"

void	build_directional_model(t_light *light)
{
	light->model.type = DIRECTIONAL_LIGHT;
	light->model.attr = LIGHT_HAS_DIRECTION;
	light->model.dir = light->property.dir;
	light->model.radiance = scale_color(\
		light->property.brightness, light->property.color);
}
