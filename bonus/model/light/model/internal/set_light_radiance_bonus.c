/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_radiance_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config_bonus.h"
#include "light_bonus.h"
#include "color_bonus.h"

#include "../../light_private_bonus.h"

void	set_light_radiance(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.radiance \
		= scale_color(light->property.brightness, light->property.color);
}
