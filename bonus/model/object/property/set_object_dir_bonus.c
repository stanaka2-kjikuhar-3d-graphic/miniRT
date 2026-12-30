/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_object_dir_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:12:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"
#include "vector_bonus.h"

#include "../object_private_bonus.h"

void	set_object_dir(t_object_id id, t_vec3 dir)
{
	t_object	*object;

	object = get_mutable_object(id);
	object->property.dir = dir;
	set_object_dirty_flags(id, DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_AABB);
}
