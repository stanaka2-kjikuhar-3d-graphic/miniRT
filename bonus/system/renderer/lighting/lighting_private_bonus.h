/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lighting_private_bonus.h                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 21:06:39 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIGHTING_PRIVATE_BONUS_H
# define LIGHTING_PRIVATE_BONUS_H

# include <stdbool.h>

# include "vector_bonus.h"
# include "ray_bonus.h"
# include "light_bonus.h"
# include "color_bonus.h"

# include "../renderer_private_bonus.h"

t_color	calc_ambient_color(t_hit const *hit, t_light const *light);
t_color	calc_diffuse_color(\
			t_hit const *hit, t_light const *light, t_vec3 light_dir);
t_color	calc_specular_color(t_ray const *ray, t_hit const *hit, \
			t_light const *light, t_vec3 light_dir);

float	calc_angle_falloff(t_light const *light, t_vec3 light_dir);
bool	check_cutoff(t_color radiance, float attenuation);
float	calc_dist_attenuation(\
			t_dist_attenuation const *attenuation, float dist);

#endif
