/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_ray_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 21:04:16 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>

#include "ft_math.h"

#include "ray_bonus.h"
#include "vector_bonus.h"
#include "camera_bonus.h"
#include "viewport_bonus.h"
#include "config_bonus.h"

#include "../renderer_private_bonus.h"

static t_vec2	get_ray_target(t_ivec2 pixel, uint32_t *seed);

t_ray	calc_ray(t_ivec2 pixel, uint32_t *seed)
{
	t_ray				ray;
	t_camera const		*camera;
	t_viewport const	*viewport;
	t_vec2				t;

	camera = get_camera();
	viewport = get_viewport();
	t = get_ray_target(pixel, seed);
	ray.dir = vec3_normalize(\
				vec3_add(camera->model.dir, \
				vec3_add(\
					vec3_scale(t.x * viewport->half_size.width, \
								camera->model.right), \
					vec3_scale(t.y * viewport->half_size.height, \
								camera->model.up) \
				)) \
			);
	ray.origin = camera->model.coordinate;
	return (ray);
}

static t_vec2	get_ray_target(t_ivec2 pixel, uint32_t *seed)
{
	t_vec2	t;

	if (get_buffering_mode() == BUFFERING_OVERWRITE)
	{
		t.x = (float)((((double)pixel.x \
				+ 0.5) \
				/ ((double)WINDOW_WIDTH / 2.0)) \
				- 1.0);
		t.y = -(float)((((double)pixel.y \
				+ 0.5) \
				/ ((double)WINDOW_HEIGHT / 2.0)) \
				- 1.0);
	}
	else
	{
		t.x = (float)((((double)pixel.x \
				+ ft_xorshift_range(seed, 0.0f, 1.0f)) \
				/ ((double)WINDOW_WIDTH / 2.0)) \
				- 1.0);
		t.y = -(float)((((double)pixel.y \
				+ ft_xorshift_range(seed, 0.0f, 1.0f)) \
				/ ((double)WINDOW_HEIGHT / 2.0)) \
				- 1.0);
	}
	return (t);
}
