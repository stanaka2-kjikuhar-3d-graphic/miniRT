/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   event.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 21:54:30 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 14:40:30 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EVENT_H
# define EVENT_H

# include "scene_graph.h"
# include "vector.h"
# include "color.h"

enum e_event
{
	EVENT_CAMERA,
	EVENT_LIGHT,
	EVENT_OBJECT
};

enum e_event_property
{
	EVENT_PROPERTY_COORDINATE,
	EVENT_PROPERTY_DIR,
	EVENT_PROPERTY_FOV,
	EVENT_PROPERTY_PITCH,
	EVENT_PROPERTY_YAW,
	EVENT_PROPERTY_BRIGHTNESS,
	EVENT_PROPERTY_COLOR,
	EVENT_PROPERTY_SPOT_ANGLE,
	EVENT_PROPERTY_SCALE,
	EVENT_PROPERTY_NORMAL,
	EVENT_PROPERTY_DIAMETER,
	EVENT_PROPERTY_HEIGHT,
	EVENT_PROPERTY_CAP_DIAMETER,
	EVENT_PROPERTY_CENTER_DIAMETER,
	EVENT_PROPERTY_QUADRATIC_COEFFICIENT,
};

enum e_event_method
{
	EVENT_ASSIGN,
	EVENT_TRANSFORM,
};

union u_event_value
{
	t_vec3	vector;
	t_color	color;
	float	floating_point;
};

typedef struct s_event
{
	enum e_event			type;
	enum e_event_property	property;
	enum e_event_method		method;
	t_scene_node_id			scene_node_id;
	union u_event_value		value;
	union u_event_value		original_value;
}	t_event;

#endif
