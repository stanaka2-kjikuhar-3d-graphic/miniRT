/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phong_lighting.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 02:56:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 15:18:53 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "config.h"
#include "color.h"
#include "light.h"
#include "vector.h"

#include "./lighting_private.h"
#include "../renderer_private.h"

static t_color	calc_phong_lighting(t_hit const *hit, t_light const *light);

t_color	phong_lighting(t_hit const *hit)
{
	t_color			color;
	size_t			light_count;
	size_t			i;

	color = (t_color){.r = 0.0f, .g = 0.0f, .b = 0.0f};
	light_count = get_light_count();
	i = 0;
	while (i < light_count)
	{
		color = add_color(color, \
					calc_phong_lighting(hit, get_light_by_index(i)));
		++i;
	}
	return (color);
}

static t_color	calc_phong_lighting(t_hit const *hit, t_light const *light)
{
	t_vec3	to_light;
	t_vec3	light_dir;
	float	light_dist;
	float	attenuation;

	if (light->model.type == AMBIENT_LIGHT)
		return (calc_ambient_color(hit, light));
	else
	{
		to_light = vec3_sub(light->model.coordinate, hit->point);
		light_dist = vec3_length(to_light);
		light_dir = vec3_scale(1.0f / light_dist, to_light);
		attenuation \
			= calc_dist_attenuation(&(light->model.attenuation), light_dist);
		if (check_cutoff(light->model.radiance, attenuation) \
			|| vec3_dot(hit->normal, light_dir) <= EPSILON \
			|| is_in_shadow(hit, light_dir, light_dist))
		{
			return ((t_color){.r = 0.0f, .g = 0.0f, .b = 0.0f});
		}
		return (scale_color(\
					attenuation, \
					calc_diffuse_color(hit, light, light_dir) \
				));
	}
}
