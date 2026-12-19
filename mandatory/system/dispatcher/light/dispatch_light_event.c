/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_light_event.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 20:57:56 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 04:07:31 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "light.h"

static void	dispatch_coordinate_event(\
	t_light_id light_id, t_event const *event);

void	dispatch_light_event(t_light_id light_id, t_event const *event)
{
	enum e_event_property	property;

	property = event->property;
	if (property == EVENT_PROPERTY_COORDINATE)
		dispatch_coordinate_event(light_id, event);
	else if (property == EVENT_PROPERTY_DIR && event->method == EVENT_ASSIGN)
		set_light_dir(light_id, event->value.vector);
}

static void	dispatch_coordinate_event(\
	t_light_id light_id, t_event const *event)
{
	if (event->method == EVENT_ASSIGN)
		set_light_coordinate(light_id, event->value.vector);
	else if (event->method == EVENT_TRANSFORM)
		shift_light_coordinate(light_id, event->value.vector);
}
