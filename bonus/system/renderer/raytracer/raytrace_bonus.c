/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raytrace_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 16:15:11 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>

#include "vector_bonus.h"
#include "ray_bonus.h"
#include "color_bonus.h"

#include "./raytracer_private_bonus.h"
#include "../renderer_private_bonus.h"

t_color	raytrace(t_ivec2 pixel, uint32_t *seed)
{
	t_ray	ray;

	ray = calc_ray(pixel, seed);
	return (trace_ray(ray, 0));
}
