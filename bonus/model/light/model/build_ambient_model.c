/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_ambient_model.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:31 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 07:50:35 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "color.h"

void	build_ambient_model(t_light *light)
{
	light->model.type = AMBIENT_LIGHT;
	light->model.attr = 0;
	light->model.radiance = scale_color(\
		light->property.brightness, light->property.color);
}
