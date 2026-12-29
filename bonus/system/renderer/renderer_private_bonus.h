/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   renderer_private_bonus.h                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 23:56:42 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:38 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RENDERER_PRIVATE_BONUS_H
# define RENDERER_PRIVATE_BONUS_H

# include <stdbool.h>
# include <stdint.h>

# include "object_bonus.h"
# include "vector_bonus.h"
# include "color_bonus.h"
# include "material_bonus.h"
# include "ray_bonus.h"
# include "viewport_bonus.h"

typedef struct s_hit
{
	t_object const		*object;
	float				t;
	t_material const	*material;
	t_vec3				point;
	t_vec2				uv;
	t_vec3				normal;
	t_vec3				shading_normal;
	t_color				color;
	bool				is_front_face;
}	t_hit;

typedef struct s_render_thread
{
	int			id;
	uint32_t	seed;
}	t_render_thread;

void					render_pixel(t_ivec2 pixel, uint32_t *seed);
t_color					raytrace(t_ivec2 pixel, uint32_t *seed);
t_color					phong_pixel(t_ivec2 pixel, uint32_t *seed);
enum e_buffering_mode	get_buffering_mode(void);

// intersection
t_hit					find_closest_hit(t_ray const *ray);
bool					is_in_shadow(t_hit const *hit, \
							t_vec3 light_dir, float light_dist);
// surface
void					set_hit_record(t_ray const *ray, t_hit *hit);

// lighting
t_color					phong_lighting(t_ray const *ray, t_hit const *hit);

#endif
