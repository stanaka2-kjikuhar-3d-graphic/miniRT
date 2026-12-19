/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_object_property_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 10:57:24 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"

#include "../object_private.h"

bool	init_object_property(t_object_id id, \
	enum e_object_property type, t_object_property const *property)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property = *property;
	object->property.type = type;
	object->property.yaw = 0.0f;
	return (init_object_dirty_flags(id, DIRTY_OBJECT_ALL_FLAGS));
}
