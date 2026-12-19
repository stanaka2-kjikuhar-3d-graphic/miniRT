/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_object_event.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 20:58:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:53:05 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "object.h"

static void	dispatch_coordinate_event(\
	t_object_id object_id, t_event const *event);
static void	dispatch_yaw_event(t_object_id object_id, t_event const *event);

void	dispatch_object_event(t_object_id object_id, t_event const *event)
{
	enum e_event_property	property;

	property = event->property;
	if (property == EVENT_PROPERTY_COORDINATE)
		dispatch_coordinate_event(object_id, event);
	else if (property == EVENT_PROPERTY_DIR && event->method == EVENT_ASSIGN)
		set_object_dir(object_id, event->value.vector);
	else if (property == EVENT_PROPERTY_YAW)
		dispatch_yaw_event(object_id, event);
}

static void	dispatch_coordinate_event(\
	t_object_id object_id, t_event const *event)
{
	if (event->method == EVENT_ASSIGN)
		set_object_coordinate(object_id, event->value.vector);
	else if (event->method == EVENT_TRANSFORM)
		shift_object_coordinate(object_id, event->value.vector);
}

static void	dispatch_yaw_event(t_object_id object_id, t_event const *event)
{
	if (event->method == EVENT_ASSIGN)
		set_object_yaw(object_id, event->value.floating_point);
	else if (event->method == EVENT_TRANSFORM)
		shift_object_yaw(object_id, event->value.floating_point);
}
