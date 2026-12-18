/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_object_yaw.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:12:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 04:47:31 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"

#include "../object_private.h"

void	set_object_yaw(t_object_id id, float yaw)
{
	t_object	*object;

	object = get_mutable_object(id);
	if (yaw <= -180.0f)
		yaw += 360.0f;
	else if (180.0f < yaw)
		yaw -= 360.0f;
	object->property.yaw = yaw;
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_UV_LAYOUT);
}

void	shift_object_yaw(t_object_id id, float degree)
{
	set_object_yaw(id, get_object(id)->property.yaw + degree);
}
