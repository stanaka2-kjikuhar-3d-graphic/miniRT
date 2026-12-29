/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object2_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 22:51:42 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:50:43 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "object_bonus.h"
#include "dynamic_array_bonus.h"

#include "./object_private_bonus.h"

size_t	get_object_count(void)
{
	return (get_mutable_object_array()->used);
}

bool	create_object(t_object_id *id)
{
	t_object	object;

	if (!add_object_id(get_mutable_object_array()->used, &(object.id)) \
			|| !add_dynamic_array(get_mutable_object_array(), &object))
	{
		return (false);
	}
	*id = object.id;
	return (true);
}

void	cleanup_objects(void)
{
	cleanup_dynamic_array(get_mutable_object_array());
}
