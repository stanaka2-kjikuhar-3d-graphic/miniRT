/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raytracer_private_bonus.h                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 16:39:37 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RAYTRACER_PRIVATE_BONUS_H
# define RAYTRACER_PRIVATE_BONUS_H

# include <stdint.h>

# include "ray_bonus.h"
# include "color_bonus.h"
# include "vector_bonus.h"

# include "../renderer_private_bonus.h"

typedef struct s_weights
{
	float	local;
	float	reflected;
	float	refracted;
}	t_weights;

t_ray		calc_ray(t_ivec2 pixel, uint32_t *seed);
t_color		trace_ray(t_ray ray, int depth);
t_weights	calc_weights(t_ray const *ray, t_hit const *hit, int depth);
float		calc_sin2_transmitted(t_ray const *ray, t_hit const *hit);
t_ray		calc_reflect_ray(t_ray const *ray, t_hit const *hit);
t_ray		calc_refract_ray(t_ray const *ray, t_hit const *hit);

#endif
