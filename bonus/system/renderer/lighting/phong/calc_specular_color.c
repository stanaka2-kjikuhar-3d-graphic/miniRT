/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_specular_color.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 22:00:00 by stanaka2         ###   ########.fr       */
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

t_color	calc_specular_color(t_ray const *ray, t_hit const *hit,
	t_light const *light, t_vec3 light_dir)
{
	float	dot;
	t_color	specular;

	dot = calc_specular_dot(ray, hit, light_dir);
	specular = scale_color(\
		powf(dot, hit->material->shininess), light->radiance);
	return (specular);
}
