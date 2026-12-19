/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_ambient_model_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:31 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 05:32:48 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"
#include "color_bonus.h"

#include "./light_model_private.h"
#include "../light_private.h"

void	build_ambient_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.type = AMBIENT_LIGHT;
	light->model.attr = 0;
	if (light->dirty_flags & DIRTY_LIGHT_RADIANCE)
		set_light_radiance(id);
}
