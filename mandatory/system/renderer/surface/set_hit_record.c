/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hit_record.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 16:31:30 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 14:53:04 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "ray.h"
#include "vector.h"
#include "material.h"

#include "./surface_private.h"
#include "../renderer_private.h"

void	set_hit_record(t_ray const *ray, t_hit *hit)
{
	hit->color = get_material(hit->object->material_id)->albedo;
	hit->normal = calc_object_normal(hit->object, ray, hit->point);
	hit->is_front_face = true;
	if (vec3_dot(hit->normal, ray->dir) > 0.0f)
	{
		hit->is_front_face = false;
		hit->normal = vec3_scale(-1.0f, hit->normal);
	}
}
