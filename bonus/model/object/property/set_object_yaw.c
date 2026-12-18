/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_object_yaw.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:12:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 01:47:55 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"

#include "../object_private.h"

void	set_object_yaw(t_object_id id, float yaw)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.yaw = yaw;
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_UV_LAYOUT);
}

void	rotate_object_yaw(t_object_id id, float degree)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.yaw += degree;
	if (object->property.yaw <= -180.0f)
		object->property.yaw += 360.0f;
	else if (180.0f < object->property.yaw)
		object->property.yaw -= 360.0f;
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_UV_LAYOUT);
}
