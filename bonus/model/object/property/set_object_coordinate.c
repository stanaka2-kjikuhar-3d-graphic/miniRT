/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_object_coordinate.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:12:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 06:13:22 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "vector.h"

#include "../object_private.h"

void	translate_object(t_object_id id, t_vec3 move)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.coordinate = vec3_add(object->property.coordinate, move);
	object->dirty_flags |= (DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_AABB);
}
