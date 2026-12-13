/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:51:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 21:25:48 by stanaka2         ###   ########.fr       */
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

enum e_light_type
{
	AMBIENT_LIGHT,
	POINT_LIGHT,
	SPOT_LIGHT,
	DIRECTIONAL_LIGHT
};

enum e_light_attr
{
	LIGHT_HAS_POSITION = (1 << 0),
	LIGHT_HAS_DIRECTION = (1 << 1),
	LIGHT_HAS_ATTENUATION = (1 << 2),
	LIGHT_HAS_SPOT_ANGLE = (1 << 3),
};

typedef struct s_spot_angle
{
	float	outer;
	float	cos_half_outer;
	float	inner;
	float	cos_half_inner;
}	t_spot_angle;

typedef struct s_light
{
	t_light_id			id;
	enum e_light_type	type;
	enum e_light_attr	attr;
	t_color				radiance;
	t_color				color;
	float				brightness;
	t_vec3				pos;
	t_vec3				dir;
	t_dist_attenuation	attenuation;
	t_spot_angle		angle;
}	t_light;

t_light const	*get_light(t_light_id id);
t_light const	*get_light_by_index(size_t i);
t_light			*get_mutable_light(t_light_id id);
size_t			get_light_count(void);
bool			create_light(t_light_id *id);
void			cleanup_lights(void);
void			set_ambient_light(t_light_id id);
void			set_directional_light(t_light_id id, t_vec3 dir);
void			set_point_light(t_light_id id, t_vec3 pos);
void			set_spot_light(\
					t_light_id id, t_vec3 pos, t_vec3 dir, float outer_angle);
void			set_light_radiance(\
					t_light_id id, t_color color, float brightness);

#endif
