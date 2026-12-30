/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hyperboloid_half_height_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:41:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"

#include "../../object_private_bonus.h"

void	set_hyperboloid_half_height(t_object_id id, float half_height)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.hyperboloid.half_height = half_height;
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_AABB \
							| DIRTY_OBJECT_UV_LAYOUT);
}
