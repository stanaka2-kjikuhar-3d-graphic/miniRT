/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:51:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 10:42:28 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIGHT_H
# define LIGHT_H

# include <stddef.h>
# include <stdbool.h>

# include "color.h"
# include "vector.h"
# include "id.h"

typedef t_id	t_light_id;

typedef struct s_dist_attenuation
{
	float	range;
	float	constant;
	float	linear;
	float	quadratic;
}	t_dist_attenuation;

typedef struct s_ambient_light
{
	t_color	radiance;
	t_color	color;
	float	brightness;
}	t_ambient_light;

typedef struct s_point_light
{
	t_color				radiance;
	t_color				color;
	float				brightness;
	t_vec3				pos;
	t_dist_attenuation	attenuation;
}	t_point_light;

enum e_light_type
{
	AMBIENT_LIGHT,
	POINT_LIGHT
};

typedef struct s_light
{
	t_light_id			id;
	enum e_light_type	type;
	union
	{
		t_ambient_light				ambient;
		t_point_light				point;
	};
}	t_light;

t_light const	*get_light(t_light_id id);
t_light const	*get_light_by_index(size_t i);
size_t			get_light_count(void);
bool			create_light(t_light_id *id);
void			cleanup_lights(void);
void			set_ambient_light(t_light_id id);
void			set_point_light(t_light_id id, t_vec3 pos);
void			set_ambient_light_radiance(\
					t_light_id id, t_color color, float brightness);
void			set_point_light_radiance(\
					t_light_id id, t_color color, float brightness);

#endif
