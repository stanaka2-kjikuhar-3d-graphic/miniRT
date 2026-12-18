/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_object_coordinate.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:12:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:19:04 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "vector.h"

#include "../object_private.h"

void	set_object_coordinate(t_object_id id, t_vec3 coordinate)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.coordinate = coordinate;
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_AABB);
}

void	shift_object_coordinate(t_object_id id, t_vec3 move)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.coordinate = vec3_add(object->property.coordinate, move);
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_AABB);
}
