/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_specular_color_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "color_bonus.h"
#include "ray_bonus.h"
#include "light_bonus.h"
#include "vector_bonus.h"
#include "render_mode_bonus.h"

#include "../lighting_private_bonus.h"
#include "../../renderer_private_bonus.h"

static float	calc_specular_dot(\
					t_ray const *ray, t_hit const *hit, t_vec3 to_light);
static float	calc_phong_specular_dot(t_ray const *ray, \
					t_hit const *hit, t_vec3 to_light);
static float	calc_blinn_phong_specular_dot(t_ray const *ray, \
					t_hit const *hit, t_vec3 to_light);

t_color	calc_specular_color(t_ray const *ray, t_hit const *hit,
	t_light const *light, t_vec3 light_dir)
{
	float	dot;
	t_color	specular;

	dot = calc_specular_dot(ray, hit, light_dir);
	if (dot <= 0.0f)
		return ((t_color){.r = 0.0f, .g = 0.0f, .b = 0.0f});
	specular = scale_color(\
		powf(dot, hit->material->shininess), light->model.radiance);
	return (specular);
}

static float	calc_specular_dot(\
	t_ray const *ray, t_hit const *hit, t_vec3 to_light)
{
	if (get_phong_mode() == PHONG_MODE_BLINN_PHONG)
		return (calc_blinn_phong_specular_dot(ray, hit, to_light));
	return (calc_phong_specular_dot(ray, hit, to_light));
}

static float	calc_phong_specular_dot(t_ray const *ray, \
	t_hit const *hit, t_vec3 to_light)
{
	t_vec3	reflection;

	reflection = vec3_normalize(vec3_sub(\
					vec3_scale(2 * vec3_dot(to_light, hit->shading_normal), \
						hit->shading_normal), to_light));
	return (vec3_dot(vec3_scale(-1.0f, ray->dir), reflection));
}

static float	calc_blinn_phong_specular_dot(t_ray const *ray, \
	t_hit const *hit, t_vec3 to_light)
{
	t_vec3	halfway;

	halfway = vec3_normalize(vec3_add(vec3_scale(-1.0f, ray->dir), to_light));
	return (vec3_dot(hit->shading_normal, halfway));
}
