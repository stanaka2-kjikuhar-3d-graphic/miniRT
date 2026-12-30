/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_camera_event_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 20:57:53 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 23:31:56 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event_bonus.h"
#include "camera_bonus.h"

static void	dispatch_coordinate_event(t_event const *event);
static void	dispatch_fov_event(t_event const *event);

void	dispatch_camera_event(t_event const *event)
{
	enum e_event_property	property;

	property = event->property;
	if (property == EVENT_PROPERTY_COORDINATE)
		dispatch_coordinate_event(event);
	else if (property == EVENT_PROPERTY_FOV)
		dispatch_fov_event(event);
	else if (property == EVENT_PROPERTY_PITCH)
		rotate_camera_pitch(event->value.floating_point);
	else if (property == EVENT_PROPERTY_YAW)
		rotate_camera_yaw(event->value.floating_point);
}

static void	dispatch_coordinate_event(t_event const *event)
{
	if (event->method == EVENT_ASSIGN)
		set_camera_coordinate(event->value.vector);
	else if (event->method == EVENT_TRANSFORM)
		translate_camera(event->value.vector);
}

static void	dispatch_fov_event(t_event const *event)
{
	if (event->method == EVENT_ASSIGN)
		set_camera_fov(event->value.floating_point);
	else if (event->method == EVENT_TRANSFORM)
		change_camera_fov(event->value.floating_point);
}
