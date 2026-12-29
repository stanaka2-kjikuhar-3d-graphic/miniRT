/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_object_property.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:54:07 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"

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
