/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:51:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 14:48:55 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIGHT_H
# define LIGHT_H

# include <stddef.h>
# include <stdbool.h>
# include <stdint.h>

# include "color.h"
# include "vector.h"
# include "id.h"

typedef t_id	t_light_id;

enum e_light
{
	AMBIENT_LIGHT,
	POINT_LIGHT,
	SPOT_LIGHT,
	DIRECTIONAL_LIGHT,
	LIGHT_COUNT
};

enum e_light_attr
{
	LIGHT_HAS_POSITION = (1 << 0),
	LIGHT_HAS_DIRECTION = (1 << 1),
	LIGHT_HAS_ATTENUATION = (1 << 2),
	LIGHT_HAS_SPOT_ANGLE = (1 << 3),
};

typedef struct s_light_property
{
	enum e_light	type;
	t_color			color;
	float			brightness;
	t_vec3			coordinate;
	t_vec3			dir;
	float			spot_angle;
}	t_light_property;

typedef struct s_dist_attenuation
{
	float	range;
	float	constant;
	float	linear;
	float	quadratic;
}	t_dist_attenuation;

typedef struct s_spot_angle
{
	float	outer;
	float	cos_half_outer;
	float	inner;
	float	cos_half_inner;
}	t_spot_angle;

typedef struct s_light_model
{
	enum e_light		type;
	enum e_light_attr	attr;
	t_vec3				coordinate;
	t_vec3				dir;
	t_color				radiance;
	t_dist_attenuation	attenuation;
	t_spot_angle		angle;
}	t_light_model;

enum e_light_dirty_flag
{
	DIRTY_LIGHT_COORDINATE = (1U << 0),
	DIRTY_LIGHT_DIR = (1U << 1),
	DIRTY_LIGHT_RADIANCE = (1U << 2),
	DIRTY_LIGHT_ATTENUATION = (1U << 3),
	DIRTY_LIGHT_ANGLE = (1U << 4),
	DIRTY_LIGHT_ALL_FLAGS = (1U << 5) - 1
};

typedef struct s_light
{
	t_light_id			id;
	uint32_t			dirty_flags;
	t_light_property	property;
	t_light_model		model;
}	t_light;

t_light const	*get_light(t_light_id id);
t_light const	*get_light_by_index(size_t i);
size_t			get_light_count(void);
bool			create_light(t_light_id *id);
void			cleanup_lights(void);
bool			init_light_property(t_light_id id, \
					enum e_light type, t_light_property const *property);
void			build_light_model(t_light_id id);

// property
void			set_light_coordinate(t_light_id id, t_vec3 coordinate);
void			shift_light_coordinate(t_light_id id, t_vec3 move);
void			set_light_dir(t_light_id id, t_vec3 dir);
void			set_light_brightness(t_light_id id, float brightness);
void			set_light_color(t_light_id id, t_color color);
void			set_light_spot_angle(t_light_id id, float angle);
void			set_light_dirty_flags(t_light_id id, uint32_t flags);
bool			add_light_build_task(t_light_id id);
bool			pop_light_build_task(t_light_id *id);

#endif
