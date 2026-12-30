/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_light_model.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 15:09:27 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"

#include "./light_model_private.h"
#include "../light_private.h"

void	build_light_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->property.type == AMBIENT_LIGHT)
		build_ambient_model(id);
	else
		build_point_model(id);
	light->dirty_flags = 0U;
}
