/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phong_lighting_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 02:56:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <math.h>

#include "config_bonus.h"
#include "color_bonus.h"
#include "ray_bonus.h"
#include "light_bonus.h"
#include "vector_bonus.h"

#include "./lighting_private_bonus.h"
#include "../renderer_private_bonus.h"

static t_color	calc_phong_lighting(\
	t_ray const *ray, t_hit const *hit, t_light const *light);
static void		calc_light_direction(t_light const *light, t_hit const *hit,
					t_vec3 *light_dir, float *light_dist);
static float	calc_light_attenuation(\
	t_light const *light, t_vec3 light_dir, float dist);

t_color	phong_lighting(t_ray const *ray, t_hit const *hit)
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
					calc_phong_lighting(ray, hit, get_light_by_index(i)));
		++i;
	}
	return (color);
}

static t_color	calc_phong_lighting(\
	t_ray const *ray, t_hit const *hit, t_light const *light)
{
	t_vec3	light_dir;
	float	light_dist;
	float	attenuation;

	if (light->model.type == AMBIENT_LIGHT)
		return (calc_ambient_color(hit, light));
	calc_light_direction(light, hit, &light_dir, &light_dist);
	attenuation = calc_light_attenuation(light, light_dir, light_dist);
	if (!check_cutoff(light->model.radiance, attenuation) \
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

	if (light->model.attr & LIGHT_HAS_POSITION)
	{
		to_light = vec3_sub(light->model.coordinate, hit->point);
		*light_dist = vec3_length(to_light);
		*light_dir = vec3_scale(1.0f / *light_dist, to_light);
	}
	else
	{
		*light_dist = INFINITY;
		*light_dir = vec3_scale(-1.0f, light->model.dir);
	}
}

static float	calc_light_attenuation(\
	t_light const *light, t_vec3 light_dir, float dist)
{
	float	attenuation;

	if (light->model.attr & LIGHT_HAS_ATTENUATION)
	{
		attenuation = calc_dist_attenuation(&(light->model.attenuation), dist);
		if (light->model.attr & LIGHT_HAS_SPOT_ANGLE)
			attenuation *= calc_angle_falloff(light, light_dir);
		return (attenuation);
	}
	else
		return (1.0f);
}
