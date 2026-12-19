/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light_property_event.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 00:00:00 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 14:49:08 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_light_brightness_event(t_scene_node_id id, float brightness)
{
	t_event const	event = {
		.type = EVENT_LIGHT,
		.property = EVENT_PROPERTY_BRIGHTNESS,
		.method = EVENT_ASSIGN,
		.scene_node_id = id,
		.value.floating_point = brightness,
	};

	dispatch_event(&event);
}

void	create_light_color_event(t_scene_node_id id, t_color color)
{
	t_event const	event = {
		.type = EVENT_LIGHT,
		.property = EVENT_PROPERTY_COLOR,
		.method = EVENT_ASSIGN,
		.scene_node_id = id,
		.value.color = color,
	};

	dispatch_event(&event);
}

void	create_light_spot_angle_event(t_scene_node_id id, float angle)
{
	t_event const	event = {
		.type = EVENT_LIGHT,
		.property = EVENT_PROPERTY_SPOT_ANGLE,
		.method = EVENT_ASSIGN,
		.scene_node_id = id,
		.value.floating_point = angle,
	};

	dispatch_event(&event);
}
