/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   event_bonus.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 21:54:30 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 14:57:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EVENT_BONUS_H
# define EVENT_BONUS_H

# include "scene_graph_bonus.h"
# include "vector_bonus.h"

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
	EVENT_PROPERTY_YAW
};

enum e_event_method
{
	EVENT_ASSIGN,
	EVENT_TRANSFORM
};

union u_event_value
{
	t_vec3	vector;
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
