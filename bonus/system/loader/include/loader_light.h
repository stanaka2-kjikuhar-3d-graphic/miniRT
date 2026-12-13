/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader_light.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 22:41:07 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 21:18:38 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_LIGHT_H
# define LOADER_LIGHT_H

# include "color.h"
# include "vector.h"

typedef struct s_light_input
{
	t_color	color;
	float	brightness;
	union
	{
		struct s_point_light_input
		{
			t_vec3	pos;
		}	point_light;
		struct s_spot_light_input
		{
			t_vec3	pos;
			t_vec3	dir;
			float	outer_angle;
		}	spot_light;
		struct s_directional_light_input
		{
			t_vec3	dir;
		}	directional_light;
	};
}	t_light_input;

#endif
