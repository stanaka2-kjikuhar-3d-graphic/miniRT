/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phong_lighting_direct.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 23:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "color.h"
#include "ray.h"
#include "light.h"
#include "vector.h"
#include "config.h"

#include "../lighting_private.h"
#include "../../renderer_private.h"

static void		calc_light_direction(t_light const *light, t_hit const *hit,
					t_vec3 *light_dir, float *light_dist);
static float	calc_light_attenuation(\
					t_light const *light, t_vec3 light_dir, float dist);

t_color	phong_lighting_direct(\
	t_ray const *ray, t_hit const *hit, t_light const *light)
{
	t_vec3	light_dir;
	float	light_dist;
	float	attenuation;

	calc_light_direction(light, hit, &light_dir, &light_dist);
	attenuation = calc_light_attenuation(light, light_dir, light_dist);
	if (!check_cutoff(light->radiance, attenuation) \
		&& vec3_dot(hit->shading_normal, light_dir) > EPSILON \
		&& !is_in_shadow(hit, light_dir, light_dist))
	{
		return (scale_color(attenuation, add_color(\
			calc_diffuse_color(hit, light, light_dir), \
			calc_specular_color(ray, hit, light, light_dir) \
		)));
	}
	return ((t_color){.r = 0.0f, .g = 0.0f, .b = 0.0f});
}

static void	calc_light_direction(t_light const *light, t_hit const *hit,
	t_vec3 *light_dir, float *light_dist)
{
	t_vec3	to_light;

	if (light->attr & LIGHT_HAS_POSITION)
	{
		to_light = vec3_sub(light->pos, hit->point);
		*light_dist = vec3_length(to_light);
		*light_dir = vec3_scale(1.0f / *light_dist, to_light);
	}
	else
	{
		*light_dir = vec3_scale(-1.0f, light->dir);
		*light_dist = INFINITY;
	}
}

static float	calc_light_attenuation(\
	t_light const *light, t_vec3 light_dir, float dist)
{
	float	attenuation;

	if (light->attr & LIGHT_HAS_ATTENUATION)
	{
		attenuation = calc_dist_attenuation(&(light->attenuation), dist);
		if (light->attr & LIGHT_HAS_SPOT_ANGLE)
			attenuation *= calc_angle_falloff(light, light_dir);
		return (attenuation);
	}
	else
		return (1.0f);
}
