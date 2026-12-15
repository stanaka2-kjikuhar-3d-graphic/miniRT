/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_property.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 23:14:16 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"

#include "../object_private.h"

void	set_property(t_object_id id, \
	enum e_object_property type, t_object_property const *property)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property = *property;
	object->property.type = type;
}
