/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lighting_private.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 21:06:39 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/26 22:06:57 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIGHTING_PRIVATE_H
# define LIGHTING_PRIVATE_H

# include <stdbool.h>

# include "vector.h"
# include "ray.h"
# include "light.h"
# include "color.h"

# include "../renderer_private.h"

t_color	phong_lighting_ambient(t_hit const *hit, t_light const *light);
t_color	phong_lighting_direct(\
			t_ray const *ray, t_hit const *hit, t_light const *light);
float	calc_specular_dot(\
			t_ray const *ray, t_hit const *hit, t_vec3 to_light);
t_color	calc_diffuse_color(\
			t_hit const *hit, t_light const *light, t_vec3 light_dir);
t_color	calc_specular_color(t_ray const *ray, t_hit const *hit, \
			t_light const *light, t_vec3 light_dir);

float	calc_angle_falloff(t_light const *light, t_vec3 light_dir);
bool	check_cutoff(t_color radiance, float attenuation);
float	calc_dist_attenuation(\
			t_dist_attenuation const *attenuation, float dist);

#endif
