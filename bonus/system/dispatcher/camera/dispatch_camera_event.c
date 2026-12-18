/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_camera_event.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 20:57:53 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:20:34 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "camera.h"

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
		shift_camera_pitch(event->value.floating_point);
	else if (property == EVENT_PROPERTY_YAW)
		shift_camera_yaw(event->value.floating_point);
	else if (property == EVENT_PROPERTY_DIR)
		set_camera_dir(event->value.vector);
}

static void	dispatch_coordinate_event(t_event const *event)
{
	if (event->method == EVENT_ASSIGN)
		set_camera_coordinate(event->value.vector);
	else if (event->method == EVENT_TRANSFORM)
		shift_camera_coordinate(event->value.vector);
}

static void	dispatch_fov_event(t_event const *event)
{
	if (event->method == EVENT_ASSIGN)
		set_camera_fov(event->value.floating_point);
	else if (event->method == EVENT_TRANSFORM)
		shift_camera_fov(event->value.floating_point);
}
