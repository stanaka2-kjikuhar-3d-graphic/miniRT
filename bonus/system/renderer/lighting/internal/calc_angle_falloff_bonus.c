/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_angle_falloff_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 23:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "vector_bonus.h"
#include "light_bonus.h"
#include "config_bonus.h"

float	calc_angle_falloff(t_light const *light, t_vec3 light_dir)
{
	float	dot;
	float	angle_ratio;

	dot = vec3_dot(light->model.dir, vec3_scale(-1.0f, light_dir));
	if (dot <= light->model.angle.cos_half_outer)
		return (0.0f);
	if (dot > light->model.angle.cos_half_inner)
		return (1.0f);
	angle_ratio = (dot - light->model.angle.cos_half_outer) \
		/ (light->model.angle.cos_half_inner \
				- light->model.angle.cos_half_outer);
	if (SPOT_LIGHT_FALLOFF == 1.0)
		return (angle_ratio);
	return (powf(angle_ratio, (float)SPOT_LIGHT_FALLOFF));
}
