/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_plane_half_size_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:41:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"
#include "vector_bonus.h"

#include "../../object_private_bonus.h"

void	set_plane_half_size(t_object_id id, t_vec2 half_size)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.plane.half_size = half_size;
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_AABB \
							| DIRTY_OBJECT_UV_LAYOUT);
}
