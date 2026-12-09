/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lighting_private.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 21:06:39 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/09 20:21:47 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIGHTING_PRIVATE_H
# define LIGHTING_PRIVATE_H

# include <stdbool.h>

# include "light.h"
# include "color.h"

# include "../renderer_private.h"

void	phong_lighting_ambient(t_color *color, \
			t_hit const *hit, t_ambient_light const *light);
void	phong_lighting_point(t_color *color, \
			t_hit const *hit, t_point_light const *light);

float	calc_point_light_attenuation(t_point_light const *light, float dist);
bool	check_cutoff(t_color radiance, float attenuation);
float	calc_dist_attenuation(\
			t_dist_attenuation const *attenuation, float dist);

#endif
