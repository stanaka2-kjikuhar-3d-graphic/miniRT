/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phong_specular_dot.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 20:45:00 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/07 21:56:46 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ray.h"
#include "vector.h"

#include "../lighting_private.h"
#include "../../renderer_private.h"

float	calc_specular_dot(t_ray const *ray, t_hit const *hit, t_vec3 to_light)
{
	t_vec3	reflection;

	reflection = vec3_normalize(vec3_sub(\
					vec3_scale(2 * vec3_dot(to_light, hit->shading_normal), \
						hit->shading_normal), to_light));
	return (vec3_dot(vec3_scale(-1.0f, ray->dir), reflection));
}
