/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hit_record.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 16:31:30 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 10:26:20 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "ray.h"
#include "matrix.h"
#include "vector.h"
#include "material.h"

#include "./surface_private.h"
#include "../renderer_private.h"

void	set_hit_record(t_ray const *ray, t_hit *hit)
{
	hit->material = get_material(hit->object->material_id);
	hit->uv = calc_object_uv(hit->object, hit->point);
	hit->color = calc_object_color(hit->object, hit->material, hit->uv);
	hit->normal = calc_object_normal(hit->object, ray, hit->point);
	hit->shading_normal = hit->normal;
	hit->is_front_face = true;
	if (vec3_dot(hit->normal, ray->dir) > 0.0f)
	{
		hit->is_front_face = false;
		hit->normal = vec3_scale(-1.0f, hit->normal);
		hit->shading_normal = vec3_scale(-1.0f, hit->shading_normal);
	}
}
