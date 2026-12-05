/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   trace_ray.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 16:41:09 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/05 11:40:28 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "color.h"
#include "ray.h"

#include "./raytracer_private.h"
#include "../renderer_private.h"

t_color	trace_ray(t_ray ray)
{
	t_hit	hit;

	hit = find_closest_hit(&ray);
	if (hit.object == NULL)
		return ((t_color){.r = 0.0f, .g = 0.0f, .b = 0.0f});
	set_hit_record(&ray, &hit);
	return (phong_lighting(&ray, &hit));
}
