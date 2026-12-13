/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_spot_light.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 13:08:50 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 20:39:19 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ft_math.h"

#include "light.h"
#include "vector.h"

#include "../light_private.h"

void	set_spot_light(t_light_id id, t_vec3 pos, t_vec3 dir, float outer_angle)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->type = SPOT_LIGHT;
	light->attr = LIGHT_HAS_POSITION | LIGHT_HAS_DIRECTION \
					| LIGHT_HAS_ATTENUATION | LIGHT_HAS_SPOT_ANGLE;
	light->pos = pos;
	light->dir = dir;
	light->angle.outer = outer_angle;
	light->angle.cos_half_outer \
		= cosf((float)(light->angle.outer / 2.0 * DEG_TO_RAD));
	light->angle.inner = 0.5f * outer_angle;
	light->angle.cos_half_inner \
		= cosf((float)(light->angle.inner / 2.0 * DEG_TO_RAD));
}
